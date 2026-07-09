#include <stdio.h>
#include <stdlib.h>

void docFile (float a[], int *n, char tenFile [50]){
	FILE *f = fopen(tenFile, "r");
	if (f==NULL){
		printf ("Loi mo File!");
		return;
	}
	fscanf (f, "%d", n);
	for (int i=0; i<*n; i++){
		fscanf (f, "%f", &a[i]);
	}
	fclose(f);
}
int main(){
	float a[100];
	int n;
	docFile(a,&n,"input.txt");
	 printf("n = %d\n", n);
    for(int i=0; i<n; i++){
        printf("%f ", a[i]);
    }
}

