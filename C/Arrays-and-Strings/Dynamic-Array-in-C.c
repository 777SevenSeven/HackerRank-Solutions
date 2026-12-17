// HackerRank - Dynamic Array in C
// Language: c | Score: 100% | Difficulty: Medium



int main()
{
    int total_number_of_shelves;
    scanf("%d", &total_number_of_shelves);
    
    int total_number_of_queries;
    scanf("%d", &total_number_of_queries);
    
    //variaveis
    total_number_of_books = calloc(total_number_of_shelves, sizeof(int));
    total_number_of_pages = calloc(total_number_of_shelves, sizeof(int*));
    
    while (total_number_of_queries--) {
        int type_of_query;
        scanf("%d", &type_of_query);
        
        if (type_of_query == 1) {
            int x, y;
            scanf("%d %d", &x, &y);
            
            //variaveis
            int quantidadeLivros = 0;
            int* paginasAtualizadas = NULL;

            //desenvolvimento
            quantidadeLivros = total_number_of_books[x];

            paginasAtualizadas = realloc(
                total_number_of_pages[x],
                (quantidadeLivros + 1) * sizeof(int)
            );

            if (paginasAtualizadas == NULL) {
                exit(EXIT_FAILURE);
            }

            total_number_of_pages[x] = paginasAtualizadas;

            total_number_of_pages[x][quantidadeLivros] = y;

            total_number_of_books[x]++;

