#include <stdio.h>

int main (){
	int n=5;
	for (int i=1; i<=n; i++){
		if (i%2==0) { //hang chan
			for (int j=1; j<=n-i; j++){
				printf (" ");
			}
			for (int k=1; k<=2*i-1; k++){
				printf ("*");
			}
			
			printf ("\n");
		}
		if (i%2==1) {
			for (int j=1; j<=n-i; j++){
				printf (" ");
			}
			for (int k=1; k<=2*i-1; k++){
				printf ("*");
			}
			
			printf ("\n");
		}
	}
	//In nguoc lai
		for (int i = n - 1; i >= 1; i--) {
        
        // In khoang trang
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        
        // In dau sao (giam dan: 7, 5, 3, 1)
        for (int k = 1; k <= 2 * i - 1; k++) {
            printf("*");
        }
        
        printf("\n");
    }
	return 0;
}
