#include <stdio.h>
#include <stdlib.h>

int main() {
    int cp, n, mov = 0, j = 0;
    int i;
    
    printf("Enter the current head position: ");
    scanf("%d", &cp);

    printf("Enter the number of requests: ");
    scanf("%d", &n);
    
    
    int req[n];
    printf("Enter the request queue: ");
    for ( i = 0; i < n; i++) {
        scanf("%d", &req[i]);
    }
    
    int a[n]; 
    int cp1 = cp; 

    while (j < n) {
        int min = 9999, mini = -1;

        
        for ( i = 0; i < n; i++) {
            if (req[i] != 999 && abs(cp - req[i]) < min) {
                min = abs(cp - req[i]);
                mini = i;
            }
        }

       
        a[j] = req[mini];
        
      
        cp = req[mini];
        
     
        req[mini] = 999;  
        

        j++;
    }
    

    printf("Sequence of service: %d", cp1);
    for ( i = 0; i < n; i++) {
        printf(" → %d", a[i]);
    }
    printf("\n");

   
    mov = abs(cp1 - a[0]);
    for ( i = 1; i < n; i++) {
        mov += abs(a[i] - a[i - 1]);
    }

    printf("Total head movement = %d\n", mov);

    return 0;
}

