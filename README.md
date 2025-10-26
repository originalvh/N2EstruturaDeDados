# N2EstruturaDeDados
Repositório criado para fins de armazenamento da avaliação N2

*ATIVIDADE TEÓRICA*

1. O que significa alocação estática de memória para um conjunto de elementos?
Alocação estática de memória é quando o espaço de memória necessário para armazenar um conjunto de elementos (como um vetor ou matriz) é reservado no momento da compilação do programa. Isso significa que o tamanho do conjunto é fixo e não pode ser alterado durante a execução do programa.
2. Qual a diferença entre alocação estática e alocação dinâmica?

Alocação Estática
Alocação Dinâmica
Tamanho fixo, definido na compilação.
Tamanho pode ser alterado durante a execução.
Memória alocada na stack.
Memória alocada na heap.
Mais rápida, mas menos flexível.
Mais flexível, mas pode ser mais lenta e requer gerenciamento manual.
Exemplo: int vetor[10];
Exemplo: int *vetor = malloc(10 * sizeof(int));
3. O que é um ponteiro?
Ponteiro é uma variável que armazena o endereço de memória de outra variável. Ponteiros são fundamentais para alocação dinâmica, manipulação de estruturas de dados e passagem de parâmetros por referência.
4. O que é uma estrutura de dados homogênea?
Estrutura de dados homogênea é aquela que armazena elementos do mesmo tipo. Exemplos: vetores, matrizes, listas encadeadas (se todos os nós armazenam o mesmo tipo de dado).
5. O que é uma estrutura de dados heterogênea?
Estrutura de dados heterogênea é aquela que armazena elementos de tipos diferentes. Exemplos: structs em C, registros em Pascal, objetos em linguagens orientadas a objeto.
6. Qual a vantagem das listas sobre os vetores em termos de consumo de memória? Exemplifique.
Vantagem: Listas (especialmente encadeadas) não precisam de alocação contígua de memória e podem crescer ou diminuir conforme necessário, sem desperdício de espaço.
Exemplo:
    • Vetor: Se você alocar um vetor de 100 posições, mas usar apenas 10, as outras 90 ficam ociosas. 
    • Lista: Você aloca memória apenas para os elementos que realmente precisa, conforme os insere ou remove.
7. O que é uma lista simplesmente encadeada? 
Lista simplesmente encadeada é uma estrutura de dados linear, onde cada elemento (nó) contém um dado e um ponteiro para o próximo nó.
Diagrama:

8. O que é uma lista duplamente encadeada? 
Lista duplamente encadeada é uma lista onde cada nó contém um ponteiro para o próximo nó e outro para o nó anterior.
Diagrama:

10. Explique o funcionamento do algoritmo de busca binária e sequencial.
Busca Sequencial: O algoritmo de busca sequencial percorre a lista ou vetor elemento por elemento, desde o início até o final, comparando cada elemento com o valor procurado. A busca termina quando o elemento é encontrado ou quando todos os elementos são verificados sem sucesso. Sua complexidade de tempo é O(n).
Busca Binária: O algoritmo de busca binária requer que a lista esteja ordenada. Ele divide repetidamente a lista ao meio, comparando o elemento central com o valor procurado. Se o valor for menor, a busca continua na metade inferior; se for maior, na metade superior. Esse processo reduz pela metade o espaço de busca a cada iteração. A complexidade de tempo é O(log n).
11. Explique o funcionamento dos seguintes algoritmos de ordenação:
Insertion Sort: O Insertion Sort constrói uma sublista ordenada, inserindo um elemento de cada vez na posição correta dentro dessa sublista. Para cada elemento, ele é comparado com os elementos já ordenados e inserido na posição adequada. Sua complexidade de tempo é O(n²).
Selection Sort: O Selection Sort seleciona o menor elemento da lista não ordenada e o troca com o primeiro elemento da sublista não ordenada. Esse processo é repetido para cada posição até que toda a lista esteja ordenada. Sua complexidade de tempo é O(n²).
Merge Sort: O Merge Sort é um algoritmo de ordenação do tipo “dividir para conquistar”. Ele divide a lista em duas metades, ordena cada metade recursivamente e, em seguida, mescla as duas metades ordenadas em uma única lista ordenada. Sua complexidade de tempo é O(n log n).
Count Sort: O Count Sort ordena os elementos com base na contagem da ocorrência de cada valor. É eficiente quando o intervalo de valores é pequeno e conhecido. Sua complexidade de tempo é O(n + k), onde k é o número de valores distintos.
Quicksort: O Quicksort escolhe um elemento da lista como pivô e particiona os demais elementos em dois subconjuntos: aqueles menores que o pivô e aqueles maiores. Em seguida, ordena recursivamente os subconjuntos. Sua complexidade de tempo média é O(n log n), mas pode chegar a O(n²) no pior caso.
