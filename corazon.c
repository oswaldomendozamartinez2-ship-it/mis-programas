#include <stdio.h>
#include <windows.h> // si usas Linux cambia por #include <unistd.h>

int main(){
    // Corazon que late y dice te extraño
    while(1){
        printf("\033[0;31m");
        printf("\n  ***   ***  \n");
        printf(" ***** ***** \n");
        printf("*************\n");
        printf(" *********** \n");
        printf("   te extrano \n");
        printf("    *****    \n");
        printf("     ***     \n");
        printf("      *      \n");
        printf("\033[0m");
        
        Sleep(600); // pausa 0.6 seg
        system("cls"); // si usas Linux cambia por system("clear");

        printf("\n");
        printf("   **   **  \n");
        printf("  **** **** \n");
        printf(" ***********\n");
        printf("  ********* \n");
        printf("  te extrano \n");
        printf("   *******  \n");
        printf("    *****   \n");
        printf("     ***    \n");
        printf("      *     \n");
        
        Sleep(600);
        system("cls");
    }
    return 0;
}