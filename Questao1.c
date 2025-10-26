#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Data {
    int dia;
    int mes;
};

struct Contato {
    char nome[40];
    char telefone[15];
    char celular[15];
    char email[40];
    struct Data aniversario;
};

struct Elemento {
    struct Contato info;
    struct Elemento *prox;
};

typedef struct Elemento Elemento;
typedef Elemento* Lista;


Lista cria_agenda() {
    return NULL;
}


Lista insere_contato(Lista lista, struct Contato c) {
    Elemento *novo = (Elemento*) malloc(sizeof(Elemento));
    Elemento *aux;

    if (novo == NULL) {
        printf("Erro ao alocar memoria!\n");
        return lista;
    }

    novo->info = c;
    novo->prox = NULL;

    if (lista == NULL) {
        return novo;
    } else {
        aux = lista;
        while (aux->prox != NULL) {
            aux = aux->prox;
        }
        aux->prox = novo;
        return lista;
    }
}


void lista_contatos(Lista lista) {
    Elemento *aux = lista;

    if (aux == NULL) {
        printf("\nAgenda vazia!\n");
    } else {
        while (aux != NULL) {
            printf("\nNome: %s", aux->info.nome);
            printf("\nTelefone: %s", aux->info.telefone);
            printf("\nCelular: %s", aux->info.celular);
            printf("\nEmail: %s", aux->info.email);
            printf("\nAniversario: %02d/%02d\n", aux->info.aniversario.dia, aux->info.aniversario.mes);
            aux = aux->prox;
        }
    }
}


Elemento* busca_contato(Lista lista, char nome[]) {
    Elemento *aux = lista;
    while (aux != NULL) {
        if (strcmp(aux->info.nome, nome) == 0) {
            return aux;
        }
        aux = aux->prox;
    }
    return NULL;
}


Lista remove_contato(Lista lista, char nome[]) {
    Elemento *atual = lista;
    Elemento *anterior = NULL;

    while (atual != NULL && strcmp(atual->info.nome, nome) != 0) {
        anterior = atual;
        atual = atual->prox;
    }

    if (atual == NULL) {
        printf("Contato nao encontrado!\n");
        return lista;
    }

    if (anterior == NULL) {
        lista = atual->prox;
    } else {
        anterior->prox = atual->prox;
    }

    free(atual);
    printf("Contato removido!\n");
    return lista;
}


void atualiza_contato(Lista lista, char nome[]) {
    Elemento *aux = busca_contato(lista, nome);

    if (aux == NULL) {
        printf("Contato nao encontrado!\n");
    } else {
        printf("Digite o novo telefone: ");
        scanf(" %[^\n]", aux->info.telefone);
        printf("Digite o novo celular: ");
        scanf(" %[^\n]", aux->info.celular);
        printf("Digite o novo email: ");
        scanf(" %[^\n]", aux->info.email);
        printf("Digite o novo aniversario (dd/mm): ");
        scanf("%d/%d", &aux->info.aniversario.dia, &aux->info.aniversario.mes);
        printf("Contato atualizado!\n");
    }
}


int main() {
    Lista agenda = cria_agenda();
    struct Contato c;
    int op;
    char nome[40];

    do {
        printf("\n==== AGENDA TELEFONICA ====\n");
        printf("1 - Inserir Contato\n");
        printf("2 - Listar Contatos\n");
        printf("3 - Buscar Contato\n");
        printf("4 - Editar Contato\n");
        printf("5 - Remover Contato\n");
        printf("6 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &op);

        if (op == 1) {
            printf("Nome: ");
            scanf(" %[^\n]", c.nome);
            printf("Telefone: ");
            scanf(" %[^\n]", c.telefone);
            printf("Celular: ");
            scanf(" %[^\n]", c.celular);
            printf("Email: ");
            scanf(" %[^\n]", c.email);
            printf("Aniversario (dd/mm): ");
            scanf("%d/%d", &c.aniversario.dia, &c.aniversario.mes);
            agenda = insere_contato(agenda, c);
        }
        else if (op == 2) {
            lista_contatos(agenda);
        }
        else if (op == 3) {
            printf("Digite o nome que deseja buscar: ");
            scanf(" %[^\n]", nome);
            if (busca_contato(agenda, nome) != NULL) {
                printf("Contato encontrado!\n");
            } else {
                printf("Contato nao encontrado!\n");
            }
        }
        else if (op == 4) {
            printf("Digite o nome que deseja editar: ");
            scanf(" %[^\n]", nome);
            atualiza_contato(agenda, nome);
        }
        else if (op == 5) {
            printf("Digite o nome que deseja remover: ");
            scanf(" %[^\n]", nome);
            agenda = remove_contato(agenda, nome);
        }
        else if (op == 6) {
            printf("Encerrando programa...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }

    } while (op != 6);

    return 0;
}
