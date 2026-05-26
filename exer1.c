#include <stdio.h>

int main() {
    float choveu[7], total;
    
    printf("Responda 1 para sim e 0 para não\n");
    for (int i = 0; i < 7; i++){
        printf("Choveu no dia %d? ", i+1);
        scanf("%f", &choveu[i]);
    }
    
    total = ((choveu[0] + choveu[1] + choveu[2] + choveu[3] + choveu[4] + choveu[5] + choveu[6] + choveu[7]) /7) * 100;
    
    printf("Resultado: %.2f porcento de dias chuvoso.", total);
    return 0;
}