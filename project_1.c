#include <stdio.h>

int main()
{
   
      int i=0, j=0, choice=0,fibo=0, n=0,yn=0;
      

        do{

     printf("\xC9");
         for(int i = 0; i < 30; i++)
             {
               printf("\xCD");
              }
    printf("\xBB\n");
    
    printf("\xBA%-30s\xBA\n","        M A I N  M E N U");
    
    printf("\xCC");
          for(int i = 0; i < 30; i++){
                printf("\xCD");
             }
    printf("\xB9\n");
    
    printf("\xBA%-30s\xBA\n","1.SHAPE 1");
    printf("\xBA%-30s\xBA\n","2.SHAPE 2");
    printf("\xBA%-30s\xBA\n","3.FIBONACCI SEQ.");
    printf("\xBA%-30s\xBA\n","4.PASCALS TRIANGLE");
    printf("\xBA%-30s\xBA\n","5.EXIT");

    printf("\xC8");
        for(int i = 0; i < 30; i++){
                printf("\xCD");
             }
    printf("\xBC\n");

    printf("ENTER CHOICE:");
    scanf("%d",&choice);

        switch(choice){
        
            case 1: 
         
            for(i = 5; i >= 1; i--){          
            for(j = 1; j <= 5; j++){      
            if(j <= 5 - i)           
                printf("  ");
            else                      
                printf("* ");
        }
        printf("\n");
    }
   
    break;
    case 2:
    
        for(i = 5; i >= 1; i--){           
            for(j = 1; j < i; j++){        
                printf("  ");
            }
            for(j = 5; j >= i; j--){       
                printf("* ");
            }
        printf("\n");

    }   
    break;


    case 3: 
           int a = 0;   
           int b = 1;   
           int c = 0; 
        printf("Fibonacci sequence (first 20 terms):\n");
        for(fibo = 1; fibo <= 20; fibo++) {
            printf("%d ", a);
            c = a + b;
            a = b;
            b = c;
        }

        printf("\n");
        break;
    

    case 4: 

        printf("Enter number of rows for Pascal's Triangle: ");
        scanf("%d", &n);

            for(i = 0; i < n; i++) {

                for(j = 0; j < n - i - 1; j++)
                    printf("  ");

                    int val = 1;
                for(j = 0; j <= i; j++) {
                    printf("%4d", val);
                    val = val * (i - j) / (j + 1); 
                }
            printf("\n");
            
        }
        break;


         case 5:
                printf("You Have Exited the Main Menu\n");
                break;

            default:
                printf("Choice not in the menu!");
        }
            if(choice != 5){  
                printf("\nWould you like to go back to the MAIN MENU?\n");
                printf("1. YES\n2. NO\n");
                scanf("%d", &yn);

            if(yn == 2){   
                    choice = 5;
            }
        }

        
    } while(choice != 5); 
    return 0;

}

