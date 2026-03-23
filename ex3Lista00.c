#include <stdio.h>

int main(){
    int conta;
    double consumo, tipo;
    double C, I, R;
    
    
    scanf("%d%lf%lf", &conta, &consumo, &tipo);
    printf("CONTA = %d\n", conta);
    C=1;
    I=2;
    R=3;
    
    if(tipo=3){ // R
        R= 5.00 + 0.05*consumo;
        printf("VALOR DA CONTA = %.2lf\n", R);
        
    }else if(tipo=1){ // C
        if(consumo<=80){
           C= 500.00*consumo;
            printf("VALOR DA CONTA = %.2lf\n", C);
        }else if(consumo>80){
            C= (500*80) + 0.25*(consumo-80);
             printf("VALOR DA CONTA = %.2lf\n", C);        
            
        }
        
    }else if(tipo=2){ //I
        if(consumo<=100){
            I= (800*consumo);
             printf("VALOR DA CONTA = %.2lf\n", I);
        }else if(consumo>100){
            I= (800*100)+ (0.04*(consumo -100));
             printf("VALOR DA CONTA = %.2lf\n", I);
        }
    }
    
    
    //printf("CONTA = %lf", &conta);
    printf("VALOR DA CONTA = %lf", tipo);

    return 0;
}}
