#include<stdio.h>
int main(){

/*	int r,c;

	printf("Input Number of Rows: \n");
	scanf("%d", &r);
	printf("Input Number of Cols: \n");
	scanf("%d", &c);
*/
	int arr[10][20];

	int totalSize, totalCells, rowSize, colSize, rows, cols;

	totalSize = sizeof(arr);
	totalCells = totalSize/sizeof(arr[0][0]);

	rowSize = sizeof(arr[0]);
	cols = rowSize/sizeof(arr[0][0]);

	rows = totalCells/cols;

	printf("No. of Cells: %d\n", totalCells);
	printf("No. of Rows: %d\n", rows);
	printf("No. of Columns: %d\n", cols);

return 0;
}
