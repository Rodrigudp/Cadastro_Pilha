#include <stdio.h>
#include <stdlib.h>

struct tp_aluno{
    int codigo;
    char nome[100];
    struct tp_aluno *prox;
};

typedef struct tp_aluno Aluno;

Aluno *topo = NULL;
bool sair = false;
int op;

void menu(){
    printf("01 - Cadastrar\n");
    printf("02 - Listar\n");
    printf("03 - Remover\n");
    printf("04 - Sair do sistema\n");
    printf("Digite uma opção: \n");
}

void cadastrar(){
    system("CLS");
    Aluno *aluno = (Aluno*)malloc(sizeof(Aluno));
    printf("Digite o codigo: \n");
    scanf("%i", &aluno->codigo);
    printf("Digite o nome: \n");
    fflush(stdin);
    gets(aluno->nome);
    aluno->prox = topo;
    topo = aluno;
    printf("Aluno empilhado com sucesso!\n");
    system("pause");
}

void listar(){
    Aluno *aux = topo;
    printf("== Dados do topo Codigo: %i Nome: %s \n", topo->codigo, topo->nome);
    printf("\n==Dados dos alunos da pilha ===\n");
    while(aux!=NULL){
        printf("Codigo: %i Nome: %s\n", aux->codigo, aux->nome);
        aux = aux->prox;
    }
    printf("===========================\n");
    system("pause");
}

void remover(){
    if(topo == NULL){
        printf("Pilha vazia!\n");
    }else{
        Aluno *aux = topo;
        topo = topo->prox;
        printf("Aluno %s removido da pilha\n", aux->nome);
        free(aux);
    }
    system("pause");
}

void sairDoSistema(){
    printf("Saindo do sistema...\n");
    sair = true;
}

main(){
    while(!sair){
        system("CLS");
        menu();
        scanf("%i", &op);
        switch(op){
            case 1: cadastrar(); break;
            case 2: listar(); break;
            case 3: remover(); break;
            case 4: sairDoSistema(); break;
            default: printf("Opção inválida!\n"); system("pause");
        }
    }
}


