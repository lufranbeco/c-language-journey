#include <stdio.h>
int main(){
    int lotesprocesados=0, loteMasAlto=0, loteMasBajo=0, primeraVuelta=0, lote=1, codigo=0, acumuladorVoltaje, acumuladorPlacasAprobadas=0, acumuladorPlacasDefectuosas=0;
    char opcion;
    float promedioGeneral=0.0, voltaje=0.0, promedio=0.0, promedioMasAlto=0.0, promedioMasBajo=0.0, porcentajeAprobada=0.0, porcentajeDefectuosa=0.0;

    do {
        promedio = 0.0;
        voltaje = 0.0;
        for(int i=1; i<5; i++){
            do{
            printf("Ingrese el codigo de 12 digitos de la placa No. %d: ", i);
            scanf("%d", &codigo);
            } while(codigo < 0 && codigo > 999999999999);
            do{
            printf("Ingrese el voltaje medido de la placa: ");
            scanf("%f", &voltaje);
            } while(voltaje<0.0 || voltaje>15.01);
            if(voltaje>4.7 && voltaje < 5.1){
                acumuladorPlacasAprobadas++;
            } else {
                acumuladorPlacasDefectuosas++;
            }
            promedio=promedio + voltaje;
        }     
        promedio=promedio/4;

        if(!primeraVuelta){
            promedioMasAlto = promedio;
            promedioMasBajo = promedio;
            loteMasBajo = lote;
            primeraVuelta=1;
        }

        if(promedio>promedioMasAlto){
            promedioMasAlto = promedio;
            loteMasAlto = lote;
        }

        if(promedio < promedioMasBajo){
            promedioMasBajo = promedio;
            loteMasBajo = lote;
        }

        printf("\nEl voltaje promedio de las 4 placas es de %.2f\n", promedio);
        printf("Quiere ingresar otro lote? s/n: ");
        scanf(" %c", &opcion);
        lote = lote+1;
        promedioGeneral=promedioGeneral+promedio;
    } while(opcion=='s' || opcion=='S');
    promedioGeneral=promedioGeneral/lote;
    lotesprocesados = lote - 1;
    porcentajeAprobada = (acumuladorPlacasAprobadas * 100) / (lotesprocesados * 4);
    porcentajeDefectuosa = (acumuladorPlacasDefectuosas * 100) / (lotesprocesados * 4);
    
    printf("\nEl porcentaje de placas aprobadas es de %.1f%%\n", porcentajeAprobada);
    printf("El porcentaje de placas defectuosas es de %.1f%%\n", porcentajeDefectuosa);
    printf("El lote con el promedio mas alto fue el No. %d con %.1fV\n", loteMasAlto, promedioMasAlto);
    printf("El lote con el promedio mas bajo fue el No. %d con %.1fV\n", loteMasBajo, promedioMasBajo);
    printf("El promedio general de voltaje de todas las placas evaluadas es de: %.1fV",promedioGeneral);
    printf("\nLa cantidad de lotes procesados es de: %d\n", lotesprocesados);
}