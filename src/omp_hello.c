#include <stdio.h>
#include <omp.h>

//int i; Se declarar fora gera condição de corrida 
/*A cada execução ele pode gerar um resultado diferente*/

int main() {
    printf("Fora = %d\n", omp_in_parallel());
    #pragma omp parallel num_threads(4)
    {
        int i = omp_get_thread_num();
        printf("Olá da thread %d\n", i);
            printf("Dentro = %d\n", omp_in_parallel());
    }
}