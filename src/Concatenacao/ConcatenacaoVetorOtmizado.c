#include <stdio.h>
#include <stdlib.h>

#define BUFFER_SIZE 1024 // Tamanho do buffer de leitura

int main()
{
    // int A[500000], B[500000], C[1000000];    // Vetores com capacidade para 5000 elementos cada
    int A[5000], B[5000], C[10000];    // Vetores com capacidade para 5000 elementos cada
    FILE *file;                        // Ponteiro para o arquivo
    int num, countA = 0, countB = 0;   // Variáveis para contagem de elementos
    char buffer[BUFFER_SIZE];          // Buffer para leitura de bloco
    int bufferPos = 0, bufferSize = 0; // Controle do buffer

    // Abrindo o arquivo para leitura
    file = fopen("../../arquivo/EntradaDezMil.txt", "r");
    if (file == NULL)
    {
        printf("Erro ao abrir o arquivo.\n");
        return 1; // Sai do programa se o arquivo não puder ser aberto
    }

    /* // Lendo os números do arquivo em blocos
    while ((bufferSize = fread(buffer, 1, BUFFER_SIZE, file)) > 0) // Leitura em bloco
    {
        bufferPos = 0;
        while (bufferPos < bufferSize)
        {
            int charsRead = 0;                                             // Variável para armazenar o número de caracteres lidos
            if (sscanf(&buffer[bufferPos], "%d%n", &num, &charsRead) == 1) // Lendo número do buffer
            {
                if (countA < 500000)
                {
                    A[countA] = num; // Preenche vetor A
                    C[countA] = num; // Copia o valor para o vetor C
                    countA++;
                }
                else if (countB < 500000)
                {
                    B[countB] = num;        // Preenche vetor B
                    C[500000 + countB] = num; // Copia o valor para o vetor C
                    countB++;
                }

                bufferPos += charsRead; // Avança a posição de leitura no buffer

                // Se ambos os vetores A e B estiverem preenchidos, sai do loop
                if (countA == 500000 && countB == 500000)
                {
                    break;
                }
            }
            else
            {
                // Caso haja falha na leitura de um número, avançar posição no buffer
                bufferPos++;
            }
        }
    }

    // Fechando o arquivo
    fclose(file);

    // Exibindo a concatenação dos vetores A e B
    printf("\n=> CONCATENACAO DE A e B\n");
    for (int i = 0; i < 1000000; ++i)
    {
        printf("C[%i]: %d\n", i, C[i]);
    }

    system("pause");
    return 0;
}*/

    // Lendo os números do arquivo em blocos
    while ((bufferSize = fread(buffer, 1, BUFFER_SIZE, file)) > 0) // Leitura em bloco
    {
        bufferPos = 0;
        while (bufferPos < bufferSize)
        {
            int charsRead = 0;                                             // Variável para armazenar o número de caracteres lidos
            if (sscanf(&buffer[bufferPos], "%d%n", &num, &charsRead) == 1) // Lendo número do buffer
            {
                if (countA < 5000)
                {
                    A[countA] = num; // Preenche vetor A
                    C[countA] = num; // Copia o valor para o vetor C
                    countA++;
                }
                else if (countB < 5000)
                {
                    B[countB] = num;        // Preenche vetor B
                    C[5000 + countB] = num; // Copia o valor para o vetor C
                    countB++;
                }

                bufferPos += charsRead; // Avança a posição de leitura no buffer

                // Se ambos os vetores A e B estiverem preenchidos, sai do loop
                if (countA == 5000 && countB == 5000)
                {
                    break;
                }
            }
            else
            {
                // Caso haja falha na leitura de um número, avançar posição no buffer
                bufferPos++;
            }
        }
    }

    // Fechando o arquivo
    fclose(file);

    // Exibindo a concatenação dos vetores A e B
    printf("\n=> CONCATENACAO DE A e B\n");
    for (int i = 0; i < 10000; ++i)
    {
        printf("C[%i]: %d\n", i, C[i]);
    }

    system("pause");
    return 0;
}
