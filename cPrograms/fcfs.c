#include<stdio.h>
int main(){
	int np;

	printf("Enter the number of processes: ");
	scanf("%d", &np);

	int pId[np], tempInt;
	float burstTime[np], arrivalTime[np], completionTime[np], TAT[np], waitingTime[np], avgTAT = 0, avgWT = 0, tempFloat;

	// Input AT and BT

	printf("Input Arrival Time and Burst Time Respectively for:\n");
	
	for(int i = 0; i < np; i++){
		pId[i] = i+1;
		printf("AT %d: ", i+1);
		scanf("%f", &arrivalTime[i]);
		printf("BT %d: ", i+1);
		scanf("%f", &burstTime[i]);
	}

	// Sort according to arrivial time
    	for (int i = 0; i < np - 1; i++){
        	for (int j = i + 1; j < np; j++){
			if (arrivalTime[i] > arrivalTime[j]){
    			tempFloat = arrivalTime[i];
            	arrivalTime[i] = arrivalTime[j];
            	arrivalTime[j] = tempFloat;

                tempFloat = burstTime[i];
                burstTime[i] = burstTime[j];
                burstTime[j] = tempFloat;

            	tempInt = pId[i];
            	pId[i] = pId[j];
            	pId[j] = tempInt;
          	}	
     	}
	}
	

    // Calculating TAT, WT, CT
    	for (int i = 0; i < np; i++){
        	if (i == 0)	completionTime[i] = arrivalTime[i] + burstTime[i];
        	else{
            	if (arrivalTime[i] > completionTime[i - 1])	completionTime[i] = arrivalTime[i] + burstTime[i];
            	else	completionTime[i] = completionTime[i - 1] + burstTime[i];
        	}

        	TAT[i] = completionTime[i] - arrivalTime[i];
        	waitingTime[i] = TAT[i] - burstTime[i];

        	avgTAT = avgTAT + TAT[i];
        	avgWT = avgWT + waitingTime[i];
    	}

	avgTAT = avgTAT / np;
	avgWT = avgWT / np;

	// OUTPUT
	printf("==========================================================================================\n");
    	printf("%-15s %-15s %-15s %-15s %-15s %-15s\n", "Process", "AT", "BT", "CT", "TAT", "WT");
	printf("==========================================================================================\n");

    	for (int i = 0; i < np; i++){
        	printf("%-15d %-15.2f %-15.2f %-15.2f %-15.2f %-15.2f\n", pId[i], arrivalTime[i], burstTime[i], completionTime[i], TAT[i], waitingTime[i]);
    	}

    	printf("\nAverage Turnaround Time = %.2f", avgTAT);
    	printf("\nAverage Waiting Time = %.2f\n", avgWT);

return 0;
}