#include <stdio.h>

int main(void) {
    char input[100];
    int state = 0;
    if (scanf("%99s", input) != 1)
        return 0;

    for (int i = 0; input[i] != '\0'; i++) {
        char c = input[i];
        switch (state) {
            case 0:
                if (c == '0') state = 1;
                else if (c == '1') state = 0;
                break;
            case 1:
                if (c == '0') state = 1;
                else if (c == '1') state = 2;
                break;
            case 2:
                     if (c == '0') state = 1;
       else if (c == '1') state = 0;
     break;
      default:
       break;
        }
    }

    if (state == 2)
printf("Accepted\n");
    else
printf("Rejected\n");
  return 0;
}
