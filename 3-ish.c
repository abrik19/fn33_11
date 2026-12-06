// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int kun;

    printf("Xafta kuningizni kiriting");
    scanf("%d", &kun);

        switch(kun){
            case 1:
            printf("Bugun oqishni 1-kuni");
                break;
            case 2:
            printf("Ingliz tilini organish kuni");
                break;
            case 3:
            printf("Sport kuni");
                 break;
            case 4:
            printf("Dam olish kuni");
                break;
            case 5:
            printf("Dasturlash darsi");
                break;
            case 6:
            printf("Shanba imtixonga tayyorgarlik");
                break;
            case 7:
            printf("2-dam olish kuni");
            break;
            default:
            printf("Bunday xafta kuni yoq");
        }
    return 0;
}