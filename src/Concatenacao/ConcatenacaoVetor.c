#include <stdio.h>
#include <stdlib.h>

    int
    main()
{
    // int A[500000], B[500000], C[1000000]; // Vetores com capacidade para 500000 elementos cada
    int A[5000], B[5000], C[10000];  // Vetores com capacidade para 5000 elementos cada
    FILE *file;                      // Ponteiro para o arquivo
    int num, countA = 0, countB = 0; // Variáveis para contagem de elementos

    // Abrindo o arquivo para leitura
    file = fopen("EntradaDezMil.txt", "r");
    if (file == NULL)
    {
        printf("Erro ao abrir o arquivo.\n");
        return 1; // Sai do programa se o arquivo não puder ser aberto
    }
    /*
        // Lendo os números do arquivo até o fim
        while (fscanf(file, "%d", &num) != EOF)
        {
            if (countA < 500000)
            {
                A[countA] = num; // Preenche vetor A
                C[countA] = num; // Copia o valor para o vetor C
                countA++;
            }
            else if (countB < 500000)
            {
                B[countB] = num;          // Preenche vetor B
                C[500000 + countB] = num; // Copia o valor para o vetor C
                countB++;
            }

            // Se ambos os vetores A e B estiverem preenchidos, sai do loop
            if (countA == 500000 && countB == 500000)
            {
                break;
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

    // Lendo os números do arquivo até o fim
    while (fscanf(file, "%d", &num) != EOF)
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

        // Se ambos os vetores A e B estiverem preenchidos, sai do loop
        if (countA == 5000 && countB == 5000)
        {
            break;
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
