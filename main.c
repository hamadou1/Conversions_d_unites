#include <stdio.h>
#include <stdlib.h>

//declaration des fonctions

void afficher_menu();


float Km_h_vs_ms(float Km_h){
    return Km_h/3.6;
}
float ms_vs_Km_h(float m){
    return m*3.6;
}
float Noeuds_vs_Km_h(float n){
    return n*1.852;
}
float Km_h_vs_Noeuds(float Km_h){
    return Km_h/1.852;
}
float Km_vs_M(float km){
    return km*1000.0;
}
float M_vs_Km(float m){
    return m/1000.0;
}
float C_vs_F(float c){
    return (c*9.0/50)+32.0;
}
float F_vs_C(float f){
    return (f-32.0)*5.0/9.0;
}
void afficher_menu()
{
    printf("=================================\n");
    printf("    CONVERTISSEUR D'UNITES       \n");
    printf("=================================\n");
    printf("1. Metres vers Kilometres (m => km)\n");
    printf("2. Kilometre vers metres (km => m)\n");
    printf("3. Celsius vers Fahrenheit(C => F)\n");
    printf("4. Fahrenheit vers Celsius(F => C)\n");
    printf("5. Noeuds vers Km/h \n");
    printf("6. Km/h vers Noeuds \n");
    printf("7. Km/h vers m/s \n");
    printf("8. m/s vers Km/s \n");
    printf("0. Quitter\n");
    printf("=================================\n");
}




int main()
{
    int choix;
    float x;

    //programme de convertion generale
    do{
        afficher_menu();
        printf("\n Que voulais vous faire ?\n");
        scanf("%d", &choix);
            switch(choix){
                case 1:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en km est: %f \n",M_vs_Km(x));
                    break;
                case 2:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en m est: %f \n",Km_vs_M(x));
                    break;
                case 3:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en fahrenheit est: %f \n",C_vs_F(x));
                    break;
                case 4:
                   printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en celsius est: %f \n",F_vs_C(x));
                    break;
                case 5:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en km/h est: %f \n",Noeuds_vs_Km_h(x));
                    break;
                case 6:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en noeud est: %f \n",Km_h_vs_Noeuds(x));
                    break;
                case 7:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en m/s est: %f \n",Km_h_vs_ms(x));
                    break;
                case 8:
                    printf("Entrez la valeur a convertir \n");
                    scanf("%f", &x);
                    printf("la valeur en km/h est: %f \n",ms_vs_Km_h(x));
                    break;
                case 0:
                    break;
                default:
                    printf("Entrez un numero correct !\n\n");
                    break;
            }
    }while(choix!=0);

   return 0;
}
