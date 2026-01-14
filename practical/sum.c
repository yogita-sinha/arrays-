#include <stdio.h>

int main() {
    int r, c ,sum=0;
    scanf("%d %d", &r, &c);
    int a[r][c];
    printf("Enter the sum of the array:\n");
 
    for (int i = 0; i < r; i++) 
        for (int j = 0; j < c; j++) 
            scanf("%d", &a[i][j]);
       
    for (int i = 0; i < r; i++) 
        for (int j = 0; j < c; j++)
        sum +=a[i][j];
            printf ("%d\n", sum);
        
        
    

    return 0;
}


