// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main() {
    int tezlik;
    int yol;
    int meyor;
     printf("Avtomobil tezligini kiriting");
    scanf("%d", &tezlik);

    printf("Yol turini tanlang");
    printf("1.Shaxar ichida\n");
    printf("2.Shaxar tashqarisida\n");
    printf("3.AvtoMagistralda\n");
    scanf("%d", &yol);
    switch(yol){
        case 1:
        meyor=60;
        break;
        case 2:
        meyor 90;
        break;
        case3:
        meyor=110;
        default:
        printf("notogri yol tanlandi");

        if(tezlik>meyor){
            printf("Tezlik meyordan oshgan");
        } else{
            printf("Tezlik meyordan oshmagan");
        }
    }
    return 0;
}