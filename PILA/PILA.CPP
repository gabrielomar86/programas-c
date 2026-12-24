#include <stdio.h>
#include <conio.h>
#include <iostream.h>

struct nodo{
 int info;
 struct nodo *sig;
}*cab,*aux,*aux2;

char a;
int  n;

void menu()       ;
void inicializar();
void vaciar()     ;
void ingreso()    ;


void main(){
  menu();
}



void inicializar(){

 cab = new(struct nodo);
 cab = NULL            ;

 clrscr();
 cout<<"Inicializada con ‚xito...!!!!";
 cin.get();

}

void ingreso(){

 clrscr();

 aux     = new(struct nodo);
 cin>>aux->info;

 aux->sig=  cab;
 cab     =  aux;

}

void ingreso2(){

 clrscr();

 aux     = new(struct nodo);
 cin>>aux->info;

 aux->sig=  cab;
 cab     =  aux;

}

void vaciar(){
 clrscr();
 aux=cab;

 while(aux != NULL){

   cout<<aux->info<<"\n";
   aux     =  aux->sig;

  }
  cin.get();
}

void menu(){

  do {

    clrscr();
    printf("1.-Inicializar\n");
    printf("2.-Ingresar\n"   );
    printf("3.-Vaciar\n"     );
    printf("*.-Salir\n"      );
    a = getch();

    switch(a){

       case '1' : inicializar();break;
       case '2' : ingreso();    break;
       case '3' : vaciar();     break;

    }

  }while(a != '*');

}
