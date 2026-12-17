// HackerRank - Querying the Document
// Language: c | Score: 100% | Difficulty: Hard



// Retorna uma palavra
char* kth_word_in_mth_sentence_of_nth_paragraph(
    char**** document, int k, int m, int n
) {
    return document[n - 1][m - 1][k - 1];
}
 
// Retorna uma frase
char** kth_sentence_in_mth_paragraph(
    char**** document, int k, int m
) {
    return document[m - 1][k - 1];
}
 
// Retorna um paragrafo
char*** kth_paragraph(char**** document, int k) {
    return document[k - 1];
}
 
// Converte o texto em um documento
char**** get_document(char* text) {
    //variaveis
    char**** documento = NULL;
    char*** paragrafoAtual = NULL;
    char** fraseAtual = NULL;
    char* palavraAtual = NULL;
 
    int quantidadeParagrafos = 0;
    int quantidadeFrases = 0;
    int quantidadePalavras = 0;
 
    int inicioPalavra = 0;
    int tamanhoPalavra = 0;
    int posicaoAtual = 0;
 
    //desenvolvimento
    while (text[posicaoAtual] != '\0') {
        paragrafoAtual = NULL;
        quantidadeFrases = 0;
 
        while (text[posicaoAtual] != '\n' &&
               text[posicaoAtual] != '\0') {
 
            fraseAtual = NULL;
            quantidadePalavras = 0;
 
            while (text[posicaoAtual] != '.' &&
                   text[posicaoAtual] != '\n' &&
                   text[posicaoAtual] != '\0') {
 
                // Identifica o inicio da palavra
                inicioPalavra = posicaoAtual;
 
                while (text[posicaoAtual] != ' ' &&
                       text[posicaoAtual] != '.' &&
                       text[posicaoAtual] != '\n' &&
                       text[posicaoAtual] != '\0') {
                    posicaoAtual++;
                }
 
                tamanhoPalavra = posicaoAtual - inicioPalavra;
 
                // Aloca memoria para a palavra
                palavraAtual = malloc(
                    (tamanhoPalavra + 1) * sizeof(char)
                );
 
                if (palavraAtual == NULL) {
                    exit(EXIT_FAILURE);
                }
 
                // Copia a palavra
                strncpy(
                    palavraAtual,
                    text + inicioPalavra,
                    tamanhoPalavra
                );
 
                palavraAtual[tamanhoPalavra] = '\0';
 
                // Adiciona a palavra na frase
                quantidadePalavras++;
 
                fraseAtual = realloc(
                    fraseAtual,
                    quantidadePalavras * sizeof(char*)
                );
 
                if (fraseAtual == NULL) {
                    exit(EXIT_FAILURE);
                }
 
                fraseAtual[quantidadePalavras - 1] = palavraAtual;
 
                // Ignora o espaco
                if (text[posicaoAtual] == ' ') {
                    posicaoAtual++;
                }
            }
 
            // Adiciona a frase no paragrafo
            quantidadeFrases++;
 
            paragrafoAtual = realloc(
                paragrafoAtual,
                quantidadeFrases * sizeof(char**)
            );
 
            if (paragrafoAtual == NULL) {
                exit(EXIT_FAILURE);
            }
 
            paragrafoAtual[quantidadeFrases - 1] = fraseAtual;
 
            // Ignora o ponto
            if (text[posicaoAtual] == '.') {
                posicaoAtual++;
            }
        }
 
        // Adiciona o paragrafo no documento
        quantidadeParagrafos++;
 
        documento = realloc(
            documento,
            quantidadeParagrafos * sizeof(char***)
        );
 
        if (documento == NULL) {
            exit(EXIT_FAILURE);
        }
 
        documento[quantidadeParagrafos - 1] = paragrafoAtual;
 
        // Ignora a quebra de linha
        if (text[posicaoAtual] == '\n') {
            posicaoAtual++;
        }
    }
 
    //saida
    return documento;
}

