#include <stdio.h>
#include <stdlib.h>
#include <time.h> // Biblioteca para gerar números aleatórios

// Função para preencher vetores com números aleatórios
void preencherAleatorio(int *vetor, int tamanho)
{
    for (int i = 0; i < tamanho; ++i)
    {
        vetor[i] = rand() % 100000; // Gera um número aleatório entre 0 e 99999
    }
}

int main()
{
    int A[5000], B[5000], C[10000]; // Vetores com capacidade para 5000 elementos cada

    // Inicializa a semente de números aleatórios com base no tempo atual
    srand(time(NULL));

    // Preenchendo os vetores A e B com números aleatórios
    preencherAleatorio(A, 5000);
    preencherAleatorio(B, 5000);

    // Concatenando os vetores A e B em C
    for (int i = 0; i < 5000; ++i)
    {
        C[i] = A[i];        // Copia o valor do vetor A para C
        C[5000 + i] = B[i]; // Copia o valor do vetor B para C
    }

    // Exibindo a concatenação dos vetores A e B
    printf("\n=> CONCATENACAO DE A e B (Valores Aleatorios)\n");
    for (int i = 0; i < 10000; ++i)
    {
        printf("C[%i]: %d\n", i, C[i]);
    }

    system("pause");
    return 0;
}
