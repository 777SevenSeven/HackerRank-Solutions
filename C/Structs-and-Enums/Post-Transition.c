// HackerRank - Post Transition
// Language: c | Score: 100% | Difficulty: Hard

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_STRING_LENGTH 6

struct package
{
	char* id;
	int weight;
};

typedef struct package package;

struct post_office
{
	int min_weight;
	int max_weight;
	package* packages;
	int packages_count;
};

typedef struct post_office post_office;

struct town
{
	char* name;
	post_office* offices;
	int offices_count;
};

typedef struct town town;


// Imprime todas as encomendas de uma cidade
void print_all_packages(town cidadeAtual) {
    //desenvolvimento e saida
    printf("%s:\n", cidadeAtual.name);

    for (int indiceAgencia = 0; indiceAgencia < cidadeAtual.offices_count; indiceAgencia++) {
        printf("\t%d:\n", indiceAgencia);

        post_office agenciaAtual = cidadeAtual.offices[indiceAgencia];

        for (int indiceEncomenda = 0; indiceEncomenda < agenciaAtual.packages_count; indiceEncomenda++) {
            printf("\t\t%s\n", agenciaAtual.packages[indiceEncomenda].id);
        }
    }
}

// Transfere as encomendas aceitas entre agencias
void send_all_acceptable_packages(
    town* source,
    int source_office_index,
    town* target,
    int target_office_index
) {
    //variaveis
    post_office* agenciaOrigem = NULL;
    post_office* agenciaDestino = NULL;

    package* encomendasAtualizadas = NULL;

    int quantidadeAceitas = 0;
    int quantidadeRejeitadas = 0;
    int quantidadeOriginais = 0;
    int pesoAtual = 0;

    //desenvolvimento
    agenciaOrigem = &source->offices[source_office_index];
    agenciaDestino = &target->offices[target_office_index];

    if (agenciaOrigem == agenciaDestino) {
        return;
    }

    quantidadeOriginais = agenciaOrigem->packages_count;

    // Conta quantas encomendas serao aceitas
    for (int indiceEncomenda = 0; indiceEncomenda < quantidadeOriginais; indiceEncomenda++) {
        pesoAtual = agenciaOrigem->packages[indiceEncomenda].weight;

        if (pesoAtual >= agenciaDestino->min_weight &&
            pesoAtual <= agenciaDestino->max_weight) {
            quantidadeAceitas++;
        }
    }

    // Aumenta a capacidade da agencia de destino
    if (quantidadeAceitas > 0) {
        encomendasAtualizadas = realloc(
            agenciaDestino->packages,
            (agenciaDestino->packages_count + quantidadeAceitas) * sizeof(package)
        );

        if (encomendasAtualizadas == NULL) {
            exit(EXIT_FAILURE);
        }

        agenciaDestino->packages = encomendasAtualizadas;
    }

    // Transfere as aceitas e organiza as rejeitadas
    for (int indiceEncomenda = 0; indiceEncomenda < quantidadeOriginais; indiceEncomenda++) {
        package encomendaAtual = agenciaOrigem->packages[indiceEncomenda];

        pesoAtual = encomendaAtual.weight;

        if (pesoAtual >= agenciaDestino->min_weight &&
            pesoAtual <= agenciaDestino->max_weight) {

            agenciaDestino->packages[agenciaDestino->packages_count] = encomendaAtual;
            agenciaDestino->packages_count++;
        }
        else {
            agenciaOrigem->packages[quantidadeRejeitadas] = encomendaAtual;
            quantidadeRejeitadas++;
        }
    }

    agenciaOrigem->packages_count = quantidadeRejeitadas;
}

// Encontra a cidade com mais encomendas
town town_with_most_packages(town* towns, int towns_count) {
    //variaveis
    int maiorQuantidade = 0;
    int quantidadeAtual = 0;
    int indiceMaiorCidade = 0;

    //desenvolvimento
    for (int indiceCidade = 0; indiceCidade < towns_count; indiceCidade++) {
        quantidadeAtual = 0;

        for (int indiceAgencia = 0; indiceAgencia < towns[indiceCidade].offices_count; indiceAgencia++) {
            quantidadeAtual += towns[indiceCidade].offices[indiceAgencia].packages_count;
        }

        if (indiceCidade == 0 || quantidadeAtual > maiorQuantidade) {
            maiorQuantidade = quantidadeAtual;
            indiceMaiorCidade = indiceCidade;
        }
    }

    //saida
    return towns[indiceMaiorCidade];
}

// Procura uma cidade pelo nome
town* find_town(town* towns, int towns_count, char* name) {
    //desenvolvimento
    for (int indiceCidade = 0; indiceCidade < towns_count; indiceCidade++) {
        if (strcmp(towns[indiceCidade].name, name) == 0) {
            return &towns[indiceCidade];
        }
    }

    //saida
    return NULL;
}

int main()
{
	int towns_count;
	scanf("%d", &towns_count);
	town* towns = malloc(sizeof(town)*towns_count);
	for (int i = 0; i < towns_count; i++) {
		towns[i].name = malloc(sizeof(char) * MAX_STRING_LENGTH);
		scanf("%s", towns[i].name);
		scanf("%d", &towns[i].offices_count);
		towns[i].offices = malloc(sizeof(post_office)*towns[i].offices_count);
		for (int j = 0; j < towns[i].offices_count; j++) {
			scanf("%d%d%d", &towns[i].offices[j].packages_count, &towns[i].offices[j].min_weight, &towns[i].offices[j].max_weight);
			towns[i].offices[j].packages = malloc(sizeof(package)*towns[i].offices[j].packages_count);
			for (int k = 0; k < towns[i].offices[j].packages_count; k++) {
				towns[i].offices[j].packages[k].id = malloc(sizeof(char) * MAX_STRING_LENGTH);
				scanf("%s", towns[i].offices[j].packages[k].id);
				scanf("%d", &towns[i].offices[j].packages[k].weight);
			}
		}
	}
	int queries;
	scanf("%d", &queries);
	char town_name[MAX_STRING_LENGTH];
	while (queries--) {
		int type;
		scanf("%d", &type);
		switch (type) {
		case 1:
			scanf("%s", town_name);
			town* t = find_town(towns, towns_count, town_name);
			print_all_packages(*t);
			break;
		case 2:
			scanf("%s", town_name);
			town* source = find_town(towns, towns_count, town_name);
			int source_index;
			scanf("%d", &source_index);
			scanf("%s", town_name);
			town* target = find_town(towns, towns_count, town_name);
			int target_index;
			scanf("%d", &target_index);
			send_all_acceptable_packages(source, source_index, target, target_index);
			break;
		case 3:
			printf("Town with the most number of packages is %s\n", town_with_most_packages(towns, towns_count).name);
			break;
		}
	}
	return 0;
}
