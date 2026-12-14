#include <stdio.h>
#include <stdlib.h>
#include<string.h>

struct student{
    int id;
    char* nume;
    char* prenume;
    float nota;
};

int id2=10;
float nota2=9.50;

void creare(char* citire)
{
    FILE* fout=fopen(citire,"wb");
    struct student p;
    while(scanf("%d",&p.id)==1)
    {
        scanf("%20s",p.nume);
        scanf("%20s",p.prenume);
        scanf("%lf\n",&p.nota);
    }
    fwrite(&p.id,sizeof(int),1,fout);

    int nume_l=strlen(p.nume)+1;
    fwrite(&p.nume,sizeof(char),nume_l,fout);

    int prenume_l=strlen(p.prenume)+1;
    fwrite(&p.nume,sizeof(char),prenume_l,fout);
    fwrite(&p.nota, sizeof(float), 1, fout);
    fclose(fout);
}

void afisare(char* citire, char* afis)
{
    FILE *fin=fopen(citire,"rb");
    FILE *fout=fopen(afis,"w");
    struct student p;
    while(fread(&p.id,sizeof(int),1,fin)==1)
    {
        int nume_l, prenume_l;
        p.nume=malloc(sizeof(char)*nume_l);
        fread(p.nume,sizeof(char),nume_l,fin);
        p.prenume=malloc(sizeof(char)*prenume_l);
        fread(p.prenume,sizeof(char),prenume_l,fin);
        fread(p.nota,sizeof(float),1,fin);
        fprintf("%d\n","%20s\n","%20s\n","%lf\n",p.id,p.nume,p.prenume.p.nota);
    }
    free(p.nume);
    free(p.prenume);
    fclose(fout);
}

void modificare(*char modif)
{
    FILE* fout=fopen(modif.bin,"r+b");
    while(fread(&p.id,sizeof(int),1,fin)==1)
    {
        int nume_l,prenume_l;
        p.nume=malloc(sizeof(char)*nume_l);
        fread(p.nume,sizeof(char),nume_l,fin);
        p.prenume=malloc(sizeof(char)*prenume_l);
        fread(p.prenume,sizeof(char),prenume_l,fin);
        fread(p.nota,sizeof(float),1,fin);
        if(id==id1)
        {
            p.nota=nota2;
            fseek(modif.bin,-(sizeof(int)+nume_l+prenume_l+sizeof(float)),SEEK_CUR);
        }
       fwrite(&p.id,sizeof(int),1,fout);
       fwrite(&p.nume,sizeof(char),nume_l,fout);
       fwrite(&p.nume,sizeof(char),prenume_l,fout);
       fwrite(&p.nota, sizeof(float), 1, fout);
    }
    free(p.nume);
    free(p.prenume);
    fclose(fout);
}

void adaugare(*char adaugare)
{
    FILE* fout=fopen(adaugare.bin,"r+b");
    while(fread(&p.id,sizeof(int),1,fin)==1)
    {
        int nume_l,prenume_l;
        p.nume=malloc(sizeof(char)*nume_l);
        fread(p.nume,sizeof(char),nume_l,fin);
        p.prenume=malloc(sizeof(char)*prenume_l);
        fread(p.prenume,sizeof(char),prenume_l,fin);
        fread(p.nota,sizeof(float),1,fin);
    }
    fwrite(&p.id,sizeof(int),1,fout);
    fwrite(&p.nume,sizeof(char),nume_l,fout);
    fwrite(&p.nume,sizeof(char),prenume_l,fout);
    fwrite(&p.nota, sizeof(float), 1, fout);
    free(p.nume);
    free(p.prenume);
    fclose(fout);
}

int main()
{
    creare("citire.bin");
    afisare("citire.bin","afisare.txt");
    modificare("modif.bin");
    afisare("citire.bin","afisare2.txt");
    adaugare("adaugare.bin");
    afisare("citire.bin","afisare3.txt");
    return 0;
}
