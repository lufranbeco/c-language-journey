#include <stdio.h>
int main(){
    int processedBatches=0, highestBatch=0, lowestBatch=0, firstRun=0, batch=1, code=0, voltageAccumulator, approvedBoardsAccumulator=0, defectiveBoardsAccumulator=0;
    char option;
    float overallAverage=0.0, voltage=0.0, average=0.0, highestAverage=0.0, lowestAverage=0.0, approvedPercentage=0.0, defectivePercentage=0.0;

    do {
        average = 0.0;
        voltage = 0.0;
        for(int i=1; i<5; i++){
            do{
            printf("Enter the 12-digit code of board No. %d: ", i);
            scanf("%d", &code);
            } while(code < 0 && code > 999999999999);
            do{
            printf("Enter the measured voltage of the board: ");
            scanf("%f", &voltage);
            } while(voltage<0.0 || voltage>15.01);
            if(voltage>4.7 && voltage < 5.1){
                approvedBoardsAccumulator++;
            } else {
                defectiveBoardsAccumulator++;
            }
            average=average + voltage;
        }     
        average=average/4;

        if(!firstRun){
            highestAverage = average;
            lowestAverage = average;
            lowestBatch = batch;
            firstRun=1;
        }

        if(average>highestAverage){
            highestAverage = average;
            highestBatch = batch;
        }

        if(average < lowestAverage){
            lowestAverage = average;
            lowestBatch = batch;
        }

        printf("\nThe average voltage of the 4 boards is %.2f\n", average);
        printf("Do you want to enter another batch? y/n: ");
        scanf(" %c", &option);
        batch = batch+1;
        overallAverage=overallAverage+average;
    } while(option=='s' || option=='S');
    overallAverage=overallAverage/batch;
    processedBatches = batch - 1;
    approvedPercentage = (approvedBoardsAccumulator * 100) / (processedBatches * 4);
    defectivePercentage = (defectiveBoardsAccumulator * 100) / (processedBatches * 4);
    
    printf("\nThe percentage of approved boards is %.1f%%\n", approvedPercentage);
    printf("The percentage of defective boards is %.1f%%\n", defectivePercentage);
    printf("The batch with the highest average was No. %d with %.1fV\n", highestBatch, highestAverage);
    printf("The batch with the lowest average was No. %d with %.1fV\n", lowestBatch, lowestAverage);
    printf("The overall average voltage of all evaluated boards is: %.1fV",overallAverage);
    printf("\nThe number of processed batches is: %d\n", processedBatches);
}