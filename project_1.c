#include <stdio.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    int i = 0, j = 0, choice = 0, fibo = 0, rows = 0;
    char yn = 'Y';      

    do {
        printf("╔════════════════════════════╗\n");
        printf("║          MAIN MENU         ║\n");
        printf("╠════════════════════════════╣\n");
        printf("║ 1. SHAPE 1                 ║\n");
        printf("║ 2. SHAPE 2                 ║\n");
        printf("║ 3. FIBONACCI SEQUENCE      ║\n");
        printf("║ 4. PASCAL'S TRIANGLE       ║\n");
        printf("║ 5. Exit                    ║\n");
        printf("╚════════════════════════════╝\n");

        printf("ENTER CHOICE: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            for (i = 5; i >= 1; i--) {
                for (j = 1; j <= 5; j++) {
                    if (j <= 5 - i)
                        printf("  ");
                    else
                        printf("* ");
                }
                printf("\n");
            }
            break;

        case 2:
            for (i = 5; i >= 1; i--) {
                for (j = 1; j < i; j++) {
                    printf("  ");
                }
                for (j = 5; j >= i; j--) {
                    printf("* ");
                }
                printf("\n");
            }
            break;

        case 3: {
            int a = 0, b = 1, c = 0, term = 0;
            printf("Enter nth term for the sequence: ");
            scanf("%d", &term);

            for (fibo = 1; fibo <= term; fibo++) {
                printf("%d ", a);
                c = a + b;
                a = b;
                b = c;
            }
            printf("\n");
            break;
        }

        case 4:

            printf("Enter number of rows for Pascal's Triangle (Limit is 20)\n");
            scanf("%d", &rows);
        do {
            if(rows <=0 || rows > 20){
                printf("Number should be from (1 ~ 20)\nPlease enter another number\n");
                scanf("%d", &rows);
            }

        }while(rows <=0 || rows > 20);
            for (i = 0; i < rows; i++) {
                for (j = 0; j < rows - i - 1; j++)
                    printf("  ");

                int val = 1;
                for (j = 0; j <= i; j++) {
                    printf("%4d", val);
                    val = val * (i - j) / (j + 1);
                }
                 printf("\n");
            }    
            
        break;

        case 5:
            printf("You have exited the program...\n");
            return 0; 

        default:
            printf("Choice not in the menu!\n");
        
        }
        
        do {
            printf("\nWould you like to try again? (Y/N): ");
            scanf(" %c", &yn); 

            if (yn != 'Y' && yn != 'y' && yn != 'N' && yn != 'n') {
                printf("iNVALID CHOICE!\n");
            }

        } while (yn != 'Y' && yn != 'y' && yn != 'N' && yn != 'n');

        if (yn == 'N' || yn == 'n') {
            printf("You have exited the program.\n");
        
        }
    
}while (yn == 'Y'|| yn == 'y');

    return 0;
}
