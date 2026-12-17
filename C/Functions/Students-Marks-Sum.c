// HackerRank - Students Marks Sum
// Language: c | Score: 100% | Difficulty: Easy



//Complete the following function.

int marks_summation(int* marks, int number_of_students, char gender) {
  //variaveis
    int somaNotas = 0;
    int indiceInicial = 0;

    //desenvolvimento
    if (gender == 'g') {
        indiceInicial = 1;
    }

    for (int indiceAluno = indiceInicial; indiceAluno < number_of_students; indiceAluno += 2) {
        somaNotas += *(marks + indiceAluno);
    }

    //saida
    return somaNotas;
}

