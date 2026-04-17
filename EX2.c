#include <stdio.h>
#include <stdlib.h>
typedef struct noued noued;
struct noued{
    int val;
    noued *filsG;
    noued *filsD;
};
typedef struct noued *Arbre;
Arbre inserer(Arbre a,int x){
    if(a==NULL){
        a=(Arbre)malloc(sizeof(noued));
        a->val=x;
        a->filsG=NULL;
        a->filsD=NULL;
    }
    else if(x<a->val){
        a->filsG=inserer(a->filsG,x);
    }
    else if(x>a->val){
        a->filsD=inserer(a->filsD,x);
    }
    return a;
}
void afficher(Arbre a){
    if(a!=NULL){
        printf("%d \n ",a->val);
        afficher(a->filsG);
        afficher(a->filsD);
    }
}
int Min(Arbre a){
    if(a==NULL){
        return -1;
    }
    else if(a->filsG==NULL){
        return a->val;
    }
    else{
        return Min(a->filsG);
    }
}
int Max(Arbre a){
    if (a == NULL)
        return -1;
    else if (a->filsD == NULL)
        return a->val;
    else
        return Max(a->filsD);
}
void afficher_infixe(Arbre a){
    if(a!=NULL){
        afficher_infixe(a->filsG);
        printf("%d ",a->val);
        afficher_infixe(a->filsD);
    }
}
void afficher_prefixe(Arbre a){
    if(a!=NULL){
        printf("%d ",a->val);
        afficher_prefixe(a->filsG);
        afficher_prefixe(a->filsD);
    }
}
void afficher_postfixe(Arbre a){
    if(a!=NULL){
        afficher_postfixe(a->filsG);
        afficher_postfixe(a->filsD);
        printf("%d ",a->val);
    }
}
int main(){
    Arbre a=NULL;
    int n,i,x;
    printf("donner le nombre d'elements : ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("donner l'element %d : ",i+1);
        scanf("%d",&x);
        a=inserer(a,x);
    }
    printf("l'arbre est : ");
    afficher(a);
    printf("le min est : %d \n ",Min(a));
    printf("le max est : %d \n ",Max(a));
    printf("----l'arbre en ordre infixe est :----\n");
    afficher_infixe(a);
    printf(" \n----l'arbre en ordre prefixe est :---\n ");
    afficher_prefixe(a);
    printf("\n---l'arbre en ordre postfixe est :------\n ");
    afficher_postfixe(a);
    return 0;
}