#include <stdio.h>
#include <stdlib.h>
int* cria_vetor(int n);
void imprime_vetor(int *v, int n);
void libera_vetor(int *v);

int main() {
    int *vetor;
    int n, i;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    vetor = cria_vetor(n);

    for (i = 0; i < n; i++) {
        printf("Digite o elemento %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    imprime_vetor(vetor, n);
    libera_vetor(vetor);

    printf("Memoria liberada e programa finalizado.\n");

    return 0;
}
int* cria_vetor(int n) {
    int *v;
    v = (int*) malloc(n * sizeof(int));

    if (v == NULL) {
        printf("Erro ao alocar memoria!\n");
        exit(1);
    }

    return v;
}
void imprime_vetor(int *v, int n) {
    int i;
    printf("\nElementos do vetor:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}
void libera_vetor(int *v) {
    free(v);
}
