
# include <stdio.h>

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

void print_sieves(int n) {
    // array på stacken, storlek n+1 
    char is_prime[n+1];  
    for (int i = 0; i <= n; i++) {
        is_prime[i] = 1;   // sätter alla index som primtal
    }
    is_prime[0] = is_prime[1] = 0; // index 0 och 1 är inte primtal

    // Sikte-algoritmen
    for (int k = 2; k * k <= n; k++) {              // startar från index 2 
        if (is_prime[k]) {                          // kollar om det är primtal
            for (int j = k * k; j <= n; j += k) {   // om de är primtal går vi igenom varje multipel 
                is_prime[j] = 0;                    // och sätter vi de som inte primtal(0)
            }
        }
    }
    // Skriv ut primtalen
    for (int i = 2; i <= n; i++) {
        if (is_prime[i]) {
            print_number(i);
        }
    }
}

int main() {
    print_sieves(105);   // ex: alla primtal upp till 105
    return 0;
}