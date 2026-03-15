#include <stdio.h>
#include <stdlib.h>


struct Filme {
    char nome[50];
    char tipo[30];

    int ano_lancamento;
    float duracao;
};

typedef struct Filme Filme;

void listarFilmes(Filme catalogo[], int tamanho){
    for(int i = 0; i < tamanho; i++){
        printf("Filme: %d\n", i+1);
        printf("Nome: %s\n", catalogo[i].nome);
        printf("Tipo: %s\n", catalogo[i].tipo);
        printf("Ano de Lancamento: %d\n", catalogo[i].ano_lancamento);
        printf("Duracao: %.2f\n", catalogo[i].duracao);
         printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    }  
}

int main(){
    system("cls");

    Filme catalogo[3] = {
        {"Rambo", "Acao", 1982, 1.33},
        {"VelozesFuriosos", "Acao", 2001, 1.46},
        {"Carros", "Animacao", 2006, 1.57}

    };
    listarFilmes(catalogo, 3);


    return 0;
}
