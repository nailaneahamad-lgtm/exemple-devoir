#include<stdio.h>
typedef struct{
    char code[10],libelle[30];
    float prix;
    int quantite;
}Produit;
int main(){
    Produit p;
    Produit max;
    int i;
    for(i=1;i<=5;i++){
        printf("\n------------ Produit Numero %d ------------\n",i);
        printf("Code : ");
        scanf("%s",&p.code);
        printf("Libelle: ");
        fflush(stdin);
        gets(p.libelle);
        do{
            printf("Prix: ");
            scanf("%f",&p.prix);
            if(p.prix<=0){
            puts("Erreur: le prix est invalide!");
            }
        }while(p.prix<=0);
        do{
            printf("Qantite: ");
            scanf("%f",&p.quantite);
            if(p.quantite<=0){
                puts("Erreur: la quantite saisi est incorrect!");
            }
        }while(p.quantite<=0);
        if(i==1){
        max=p;
        }
        else{
            if(p.prix>max.prix){
                max=p;
            }
        }
    }
    puts("\n===============Produit le plus cher=================\n");
    printf("Le produit le plus cher est: code %s, libelle: %s, avec le prix: %.2f\n", max.code, max.libelle, max.prix);
    return 0;
}
