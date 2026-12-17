// HackerRank - Structuring the Document
// Language: c | Score: 100% | Difficulty: Hard


// Converte o texto em um documento
struct document get_document(char* text) {
    //variaveis
    struct document documento = {0};
    struct paragraph paragrafoAtual = {0};
    struct sentence fraseAtual = {0};
    struct word palavraAtual = {0};

    int indiceAtual = 0;
    int inicioPalavra = 0;
    int tamanhoPalavra = 0;

    char caractereAtual = '\0';

    //desenvolvimento
    while (1) {
        caractereAtual = text[indiceAtual];

        // Identifica o final de uma palavra
        if (caractereAtual == ' ' ||
            caractereAtual == '.' ||
            caractereAtual == '\n' ||
            caractereAtual == '\0') {

            tamanhoPalavra = indiceAtual - inicioPalavra;

            if (tamanhoPalavra > 0) {
                // Aloca memoria para a palavra
                palavraAtual.data = malloc(
                    (tamanhoPalavra + 1) * sizeof(char)
                );

                if (palavraAtual.data == NULL) {
                    exit(EXIT_FAILURE);
                }

                memcpy(
                    palavraAtual.data,
                    text + inicioPalavra,
                    tamanhoPalavra
                );

                palavraAtual.data[tamanhoPalavra] = '\0';

                // Adiciona a palavra na frase
                struct word* palavrasAtualizadas = realloc(
                    fraseAtual.data,
                    (fraseAtual.word_count + 1) * sizeof(struct word)
                );

                if (palavrasAtualizadas == NULL) {
                    exit(EXIT_FAILURE);
                }

                fraseAtual.data = palavrasAtualizadas;
                fraseAtual.data[fraseAtual.word_count] = palavraAtual;
                fraseAtual.word_count++;
            }

            inicioPalavra = indiceAtual + 1;

            // Identifica o final de uma frase
            if (caractereAtual == '.' ||
                caractereAtual == '\n' ||
                caractereAtual == '\0') {

                if (fraseAtual.word_count > 0) {
                    struct sentence* frasesAtualizadas = realloc(
                        paragrafoAtual.data,
                        (paragrafoAtual.sentence_count + 1) *
                        sizeof(struct sentence)
                    );

                    if (frasesAtualizadas == NULL) {
                        exit(EXIT_FAILURE);
                    }

                    paragrafoAtual.data = frasesAtualizadas;

                    paragrafoAtual.data[paragrafoAtual.sentence_count] = fraseAtual;
                    paragrafoAtual.sentence_count++;

                    fraseAtual = (struct sentence){0};
                }
            }

            // Identifica o final de um paragrafo
            if (caractereAtual == '\n' ||
                caractereAtual == '\0') {

                if (paragrafoAtual.sentence_count > 0) {
                    struct paragraph* paragrafosAtualizados = realloc(
                        documento.data,
                        (documento.paragraph_count + 1) *
                        sizeof(struct paragraph)
                    );

                    if (paragrafosAtualizados == NULL) {
                        exit(EXIT_FAILURE);
                    }

                    documento.data = paragrafosAtualizados;

                    documento.data[documento.paragraph_count] = paragrafoAtual;
                    documento.paragraph_count++;

                    paragrafoAtual = (struct paragraph){0};
                }
            }
        }

        // Verifica o final do texto
        if (caractereAtual == '\0') {
            break;
        }

        indiceAtual++;
    }

    //saida
    return documento;
}

// Retorna uma palavra
struct word kth_word_in_mth_sentence_of_nth_paragraph(
    struct document Doc, int k, int m, int n
) {
    //saida
    return Doc.data[n - 1].data[m - 1].data[k - 1];
}

// Retorna uma frase
struct sentence kth_sentence_in_mth_paragraph(
    struct document Doc, int k, int m
) {
    //saida
    return Doc.data[m - 1].data[k - 1];
}

// Retorna um paragrafo
struct paragraph kth_paragraph(struct document Doc, int k) {
    //saida
    return Doc.data[k - 1];
}

