#include <stdio.h>

int main(){
    float altura, peso;
    printf("Informe a sua altura com duas casas decimais (em metros): ");
    scanf("%.2f", altura);

    printf("Informe o seu peso com duas casas decimais (em kilos): ");
    scanf("%.2f", peso);

    float imc = peso / (altura * altura);

    if(imc < 18.5){
        printf("Você está abaixo do peso.");
    } 
    else if(imc < 25.0 && imc >=18.5){
        printf("Você está com o peso normal.");
    }
    else if(imc < 30.0 && imc >= 25.0){
        printf("Você está com sobrepeso.");
    }
    else if(imc >= 30.0){
        printf("Você está obeso.");
    }

    return 0;
}