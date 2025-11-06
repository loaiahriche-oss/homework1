#include <stdio.h>

int main(void) {
    char input[100];
    int state = 0; 
    int transition[3][2] = {
        {1, 0}, 
        {2, 0}, 
        {2, 0}  
    };

    if (scanf("%99s", input) != 1) {
        return 0; 
    }

    for (int i = 0; input[i] != '\0'; i++) {
        char c = input[i];
        int symbol;

        if (c == '0')
            symbol = 0;
        else if (c == '1')
            symbol = 1;
        else {      
            printf("Rejected\n");
            return 0;
        }
   state = transition[state][symbol];
    }
    if (state == 2)
        printf("Accepted\n");
    else
        printf("Rejected\n");

    return 0;
}
