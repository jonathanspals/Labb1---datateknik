#include <stdio.h>

// TASK 1 ************************************************************************************************************
int is_prime(int n) {
    if (n <= 1) {
        return 0;
    }
    
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0; // rest = 0 inge primtal
        }
    }
    return 1; //annars returnera 1
}

// TASK 2 ************************************************************************************************************
# define Columns 6
int col = 0;
void print_number(int value){
    printf(" %d ", value);
     col ++;

    if(col == Columns){
        printf("\n");
        col = 0;
    }
}

int print_primes(int n){
    for(int i = 2; i < n; i++){
        if(is_prime(n))
            print_number(n);
    }
}
 
// What does it mean when a function does not return a value? How do you state that in a
// program? How can the function (or more precisely, the procedure) perform anything useful?
// - En funktion av typen void returnerar inget resultat. Men kan göra annat som att skriva eller ta emot från terminalen

// How did you implement the side effect needed to make print_number behave correctly?
// - Vi behöve föra in en extra variabel som håller koll på antalet komuner. Och göra en if sats för att gå till nästa rad

// ************************************************************************************************************
int main(){
for(int n = 0; n <= 500; n++)
    printf("tal %d -> %d\n", n, is_prime(n));

    print_number(105);
return 0;
}

