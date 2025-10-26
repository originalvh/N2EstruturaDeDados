#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    double valor;
    struct Node *prox;
};

struct Stack {
    struct Node *topo;
};
struct Stack* cria_pilha();
int pilha_vazia(struct Stack *p);
void push(struct Stack *p, double valor);
double pop(struct Stack *p);
void libera_pilha(struct Stack *p);
double avaliar_expressao(char *expr);

int main(int argc, char *argv[]) {
    double resultado;

    if (argc != 2) {
        printf("Uso: %s \"<expressao posfixa>\"\n", argv[0]);
        return 1;
    }

    resultado = avaliar_expressao(argv[1]);
    printf("Resultado: %.2f\n", resultado);

    return 0;
}
struct Stack* cria_pilha() {
    struct Stack *p;
    p = (struct Stack*) malloc(sizeof(struct Stack));
    if (p == NULL) {
        printf("Erro ao alocar memoria!\n");
        exit(1);
    }
    p->topo = NULL;
    return p;
}
int pilha_vazia(struct Stack *p) {
    if (p->topo == NULL)
        return 1;
    else
        return 0;
}
void push(struct Stack *p, double valor) {
    struct Node *novo;
    novo = (struct Node*) malloc(sizeof(struct Node));
    if (novo == NULL) {
        printf("Erro ao alocar memoria!\n");
        exit(1);
    }
    novo->valor = valor;
    novo->prox = p->topo;
    p->topo = novo;
}
double pop(struct Stack *p) {
    struct Node *temp;
    double v;

    if (pilha_vazia(p)) {
        printf("Erro: pilha vazia!\n");
        exit(1);
    }

    temp = p->topo;
    v = temp->valor;
    p->topo = temp->prox;
    free(temp);

    return v;
}void libera_pilha(struct Stack *p) {
    while (!pilha_vazia(p)) {
        pop(p);
    }
    free(p);
}

double avaliar_expressao(char *expr) {
    struct Stack *p;
    char *token;
    double val1, val2, res;

    p = cria_pilha();
    token = strtok(expr, " ");

    while (token != NULL) {
        if (strcmp(token, "+") == 0 || strcmp(token, "-") == 0 ||
            strcmp(token, "*") == 0 || strcmp(token, "/") == 0) {

            if (pilha_vazia(p)) {
                printf("Erro: expressao malformada!\n");
                libera_pilha(p);
                exit(1);
            }
            val2 = pop(p);

            if (pilha_vazia(p)) {
                printf("Erro: operandos insuficientes!\n");
                libera_pilha(p);
                exit(1);
            }
            val1 = pop(p);

            if (strcmp(token, "+") == 0)
                res = val1 + val2;
            else if (strcmp(token, "-") == 0)
                res = val1 - val2;
            else if (strcmp(token, "*") == 0)
                res = val1 * val2;
            else {
                if (val2 == 0) {
                    printf("Erro: divisao por zero!\n");
                    libera_pilha(p);
                    exit(1);
                }
                res = val1 / val2;
            }

            push(p, res);
        } else {
            push(p, atof(token));
        }

        token = strtok(NULL, " ");
    }

    if (p->topo == NULL || p->topo->prox != NULL) {
        printf("Erro: expressao malformada!\n");
        libera_pilha(p);
        exit(1);
    }

    res = pop(p);
    libera_pilha(p);

    return res;
}
