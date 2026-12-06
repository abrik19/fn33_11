// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int tanlov;
    float a, b, yuza;

    printf("1. Kvadrat\n");
    printf("2. Togri tortburchak\n");
    printf("3. Uchburchak\n");

    printf("Tanlovingizni kiriting");
    scanf("%d", &tanlov);

        switch(tanlov){
            case 1:
            printf("Kvadrat tomonini kiriting");
                scanf("%d", &a);
                yuza = a*a;
                printf("kvadrat yuzasi: %.2f\n, yuza");
                break;
            case 2:
            printf("Enini kiriting");
                scanf("%f", &a);
                
                printf("Boyini kiriting");
                scanf("%f", &b);
                yuza = a*b;
                printf("Togri tortburchak yuzasi: %.2f\n", yuza);
                break;
            case 3:
            printf("Uchburchak asosini kiriting");
                scanf("%f", &a);
                
                printf("Uchburchak balandligini kiriting:");
                scanf("%d", &b);
                yuza = (a*b)/2;
                printf("Uchburchak yuzasi: %.2f\n", yuza);
                break;
            default:
            printf("Notogri tanlov");
            
        }
    
    return 0;
}