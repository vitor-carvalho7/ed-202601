#include <stdio.h>

int main(){
    int base, expoente;
    long long resultado = 1;

    printf("Digite a base (inteiro): ");
    scanf("%d", &base);

    printf("Digite o expoente (inteiro e positivo): ");
    scanf("%d", &expoente);
    if(expoente < 0){
        printf("Erro: O expoente deve ser positivo ou 0.");
        return 1;
    }
    if(expoente = 0){
        resultado = 1;
    }else{
        for(int i = 0; i <= expoente; i++){
            resultado = resultado * base;
        }
    }

    printf("%d elevado a %d é igual a: %11d\n", base, expoente, resultado);

    return 0;
}