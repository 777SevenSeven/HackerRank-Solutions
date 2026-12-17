// HackerRank - Boxes through a Tunnel
// Language: c | Score: 100% | Difficulty: Easy



struct box {
    //variaveis
    int length;
    int width;
    int height;
};

typedef struct box box;

int get_volume(box b) {
    //variaveis
    int volumeCaixa = 0;

    //desenvolvimento
    volumeCaixa = b.length * b.width * b.height;

    //saida
    return volumeCaixa;
}

int is_lower_than_max_height(box b) {
    //desenvolvimento
    if (b.height < MAX_HEIGHT) {
        return 1;
    }

    //saida
    return 0;
}

