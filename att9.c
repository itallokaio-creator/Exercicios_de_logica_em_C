#include<stdio.h>
#include<windows.h>

/*Desenvolva um programa que apresente um menu contendo quatro operações: adição, subtração, multiplicação e divisão.

O programa deverá possuir quatro funções, chamadas somar(), subtrair(), multiplicar() e dividir(), responsáveis por receber dois números e retornar
o resultado da operação correspondente.

Crie também um procedimento chamado exibirMenu(), responsável por apresentar as opções disponíveis. O programa deverá permitir que o usuário realize
diferentes operações até selecionar a opção de saída.

Na operação de divisão, o programa deverá verificar se o divisor é diferente de zero antes de chamar a função correspondente*/

float somar(float Num1,float Num2){
    float soma;
    soma=Num1+Num2;
    if(soma==(int)soma){
        printf("%d + %d = %d",(int)Num1,(int)Num2,(int)soma);
        return (int)soma;
    }else{
        printf("%.2f + %.2f = %.2f",Num1,Num2,soma);
        return soma;        
    }
}
float subtrair(float Num1,float Num2){
    float subtracao;
    subtracao=Num1-Num2;
    if(subtracao==(int)subtracao){
        printf("%d - %d = %d",(int)Num1,(int)Num2,(int)subtracao);
        return (int)subtracao;
    }else{
        printf("%.2f - %.2f = %.2f",Num1,Num2,subtracao);
        return subtracao;        
    }    
}
float multiplicar(float Num1,float Num2){
    float multiplicao;
    multiplicao=Num1*Num2;
    if(multiplicao==(int)multiplicao){
        printf("%d x %d = %d",(int)Num1,(int)Num2,(int)multiplicao);
        return (int)multiplicao;
    }else{
        printf("%.2f x %.2f = %.2f",Num1,Num2,multiplicao);
        return multiplicao;
    } 
}
float dividir(float Num1,float Num2){
    float divisao;
    divisao=Num1/Num2;
    if(Num2==0){
        printf("Não é possível dividir por ZERO");
        return 0;
    }else if(divisao==(int)divisao){
        printf("%d / %d = %d",(int)Num1,(int)Num2,(int)divisao);
        return (int)divisao;
    }else{
        if(divisao==(double)divisao){
            printf("%.2f / %.2f = %f",(double)Num1,(double)Num2,(double)divisao);
            return (double)divisao;
        }else{
        printf("%.2f / %.2f = %.2f",Num1,Num2,divisao);
        return divisao;
        }
    }
}
void exibirMenu(){
    int op,subop;
    float n1,n2;
    printf("\n___________________________________________________________\n");
    do{
        printf("\n                  CALCULADORA");
        printf("\n\nSelecione:\n\n1 - Soma\n2 - Subtração\n3 - Multiplicação\n4 - Divisão\n5 - Sair\n\n= ");
        scanf("%d",&op);
        switch(op){
        case 1:
            printf("\n___________________________________________________________\n");
            printf("\n                  SOMA");
            printf("\n\nDigite os números para soma\n\nNúmero 1: ");
            scanf("%f",&n1);
            printf("\nNúmero 2: ");
            scanf("%f",&n2);printf("\n");
            somar(n1,n2);
            do{ 
            printf("\n\nPara retornar digite 1\n\n= ");
            scanf("%d",&subop);
            if(subop>1||subop<1){
                printf("\nOpção inválida");
            }
            }while(subop!=1);
            printf("\n___________________________________________________________\n");
        break;
        case 2:
            printf("\n___________________________________________________________\n");
            printf("\n                  SUBTRAÇÃO");
            printf("\n\nDigite os números para subtração\n\nNúmero 1: ");
            scanf("%f",&n1);
            printf("\nNúmero 2: ");
            scanf("%f",&n2);printf("\n");
            subtrair(n1,n2);
            do{
            printf("\n\nPara retornar digite 1\n\n= ");
            scanf("%d",&subop);
            if(subop>1||subop<1){
                printf("\nOpção inválida");
            }
            }while(subop!=1);
            printf("\n___________________________________________________________\n");
        break;
        case 3:
            printf("\n___________________________________________________________\n");
            printf("\n                  MULTIPLICAÇÃO");
            printf("\n\nDigite os números para subtração\n\nNúmero 1: ");
            scanf("%f",&n1);
            printf("\nNúmero 2: ");
            scanf("%f",&n2);printf("\n");           
            multiplicar(n1,n2);
            do{ 
            printf("\n\nPara retornar digite 1\n\n= ");
            scanf("%d",&subop);
            if(subop>1||subop<1){
                printf("\nOpção inválida");
            }
            }while(subop!=1);
            printf("\n___________________________________________________________\n");
        break;
        case 4:
            printf("\n___________________________________________________________\n");
            printf("\n                  DIVISÃO");
            printf("\n\nDigite os números para dividir\n\nNúmero 1: ");
            scanf("%f",&n1);
            printf("\nNúmero 2: ");
            scanf("%f",&n2);printf("\n");
            dividir(n1,n2);
            do{            
            printf("\n\nPara retornar digite 1\n\n= ");
            scanf("%d",&subop);
            if(subop>1||subop<1){
                printf("\nOpção inválida");
            }
            }while(subop!=1);
            printf("\n___________________________________________________________\n");
        break;
        case 5:
            printf("\nSaindo...\n ");
            printf("\n___________________________________________________________");
        break;
        default:
            printf("\nOperação inválida\n\nSelecione um número de 1 a 5\n ");
        break;
        }
    }while(op!=5);
}
int main(void){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    exibirMenu();
    return 0;
}