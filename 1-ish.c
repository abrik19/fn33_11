// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int menu;

    printf("Raqam kiriting");
    scanf("%d", &menu);

        switch(menu){
            case 1:
            printf("Suv");
                break;
            case 2:
            printf("Choy");
                break;
            case 3:
            printf("Kofe");
                break;
                default:
            printf("Menyuda bunday raqam yoq");
        }
    return 0;
}