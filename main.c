#include <stdio.h>
#include <stdlib.h>
//23100011076 ELANUR USSEN
struct Node{
    int data;
    struct Node* sol;
    struct Node* sag;
    struct Node* parent;
};

struct Node* agac=NULL;
struct Node* parent=NULL;

struct Node* maximum(struct Node* agac) {
    struct Node* temp=agac;
    while(temp->sag!=NULL)
    {
        temp=temp->sag;
    }
    return temp->data;
}

struct Node* minimum(struct Node* agac) {
    struct Node* temp=agac;
    while(temp->sol!=NULL)
    {
        temp=temp->sol;
    }
    return temp->data;
}

struct Node* ekle(struct Node* agac,int x,struct Node* parent)
{
    if (agac==NULL)
    {
        struct Node* root=(struct Node*)malloc(sizeof(struct Node));
        root->sol=NULL;
        root->sag=NULL;
        root->data=x;
        root->parent=parent;
        return root;
    }
    struct Node*iter=agac;
    if (iter->data<x)
    {
        agac->sag=ekle(agac->sag,x,agac);
        return agac;
    }
    else
    {
        agac->sol=ekle(agac->sol,x,agac);
        return agac;
    }
}

struct Node* dosyadakiSayilariOku()
 {
    FILE* dosya = fopen("23100011076_binarytrees.txt", "r");
    if (dosya == NULL) {
        printf("DOSYA ACILAMADI!\n");
        return NULL;
    }
    int sayi;
    while (fscanf(dosya, "%d", &sayi) == 1) {
        agac = ekle(agac, sayi, agac);
    }
    fclose(dosya);
    return agac;
}

void inorder(struct Node* agac)
{
     if(agac != NULL) {
       inorder(agac-> sol);
       printf("%d ", agac-> data);
       inorder(agac-> sag);
 }
}

struct Node* silme(struct Node* agac,int x)
{
    if (agac==NULL)//1. ihtimal
    {
        return NULL;
    }
    if (agac->data==x)//aradigim dugumu bulduysam //2. ihtimal
    {
        if(agac->sag==NULL && agac->sol==NULL)//dugumun cocuklari yoksa
        {
            if (agac->parent) {
                if (agac->parent->sol == agac) {
                    agac->parent->sol = NULL;
                } else {
                    agac->parent->sag = NULL;
                }
            }
            free(agac);
            return NULL;
        }
        if(agac->sag!=NULL)//saginda cocuk varsa
        {
            agac->data=minimum(agac->sag);
            agac->sag=silme(agac->sag,minimum(agac->sag));//yerine gececek olan dugumu silecek
            return agac;
        }
        agac->data=maximum(agac->sol);
        agac->sol=silme(agac->sol,maximum(agac->sol));
        return agac;
    }
    if (agac->data<x)//3. ihtimal
    {
        agac->sag=silme(agac->sag,x);
        return agac;
    }
    agac->sol=silme(agac->sol,x);//4.ihtimal
    return agac;
}

struct Node* arama(struct Node* agac,int aranan)
{
   if (agac==NULL)
   {
       return NULL;
   }
   if (aranan<agac->data)
   {
       return arama(agac->sol,aranan);
   }
   else if(aranan >agac->data)
   {
       return arama(agac->sag,aranan);
   }
   else
   {
       return agac;
   }
}

struct Node* cizme(struct Node*agac,int aranan)
{
    struct Node* bulunan=arama(agac,aranan);
    if (bulunan == NULL) {
        printf("BIR ELEMAN BULUNAMADI.\n");
        return;
    }
    while (bulunan != NULL) {
        printf("%d ", bulunan->data);
        bulunan = bulunan->parent;
    }
    printf("\n");

    printf("\n");
}

int main()
{
    dosyadakiSayilariOku();
    int secim;
    do
    {
        printf("-----------------------\n1-LISTELEME\n2-ARAMA\n3-SILME\n4-EKLEME\n5-CIIS YAPMA\n-----------------------\n");
        printf("\nLUTFEN SECIMINIZI GIRINIZ: ");
        scanf("%d",&secim);
        printf("\n");
        if (secim==5)
        {
            printf("CIKIS YAPILIYOR,LUTFEN BEKLEYINIZ...\nBASARIYLA CIKIS YAPILDI!\n");
            return 0;
        }
        else if (secim==1)
        {
            inorder(agac);
            printf("\n");
        }
        else if(secim==2)
        {
            int aranan;
            printf("ARANACAK OLAN SAYIYI LUTFEN GIRINIZ: ");
            scanf("%d",&aranan);
            cizme(agac,aranan);
        }
        else if(secim==3)
        {
            int silinecek;
            printf("SILINCECEK OLAN ELEMANI LUTFEN GIRINIZ: ");
            scanf("%d",&silinecek);
            silme(agac,silinecek);
        }
        else if(secim==4)
        {
            int eklenecek;
            printf("EKLENECEK OLAN ELEMANI LUTFEN GIRINIZ: ");
            scanf("%d",&eklenecek);
            ekle(agac,eklenecek,agac);
        }

    }while(secim!=5);
}
