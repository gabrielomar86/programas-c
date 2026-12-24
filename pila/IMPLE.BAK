#include <stdio.h>
#include <stdlib.h>
#include <dos.h>
#include <conio.h>
#include <iostream.h>
#include <string.h>
#include <graphics.h>
#include "fase.h"

int n;

pila::pila()
{
 dri=DETECT;
 initgraph(&dri,&con,"C:\\BORLANDC\\BGI");
 cab=new(struct nodo);
 cab=NULL;
}

void pila::ingreso(){

 char nu[3];
 strcpy(nu," ");
 textcolor(0);
 outtextxy(10,10,"Ingrese #:");
 cscanf("%d",&n);

 itoa(n,nu,10);
 outtextxy(98,10,nu);

 for(int x1=0;x1<n;x1++){

   aux=new(struct nodo);
   outtextxy(10,30+x1*10,"#");
   itoa(x1+1,nu,10);
   outtextxy(18,30+x1*10,nu);
   outtextxy(34,30+x1*10,":");

   cscanf("%d",&aux->info);
   itoa(aux->info,nu,10);
   outtextxy(42,30+x1*10,nu);

   aux->sig=cab;
   cab=aux;
   vaciar();

  }
  cleardevice();
}

void pila::vaciar()
{
 int x=510,y=400,con=0,num=1;
 setfillstyle(1,0);
 bar(239,1,638,478);
 while(aux!=NULL)
  {
   con++;
   num++;
   nodo(x,y,aux->info,1);
   if(num<=n)
    {
     flecha(x,y,con);
    }
   if(con<4)
    {
     x-=80;
    }
   else
    {
     con=0;
     x=510;
     y-=58;
    }
   aux=aux->sig;
  }
}

void pila::nodo(int x, int y, int info, int sw)
{
 char cam[5];
 rectangle(x,y,x+60,y+20);
 line(x+30,y,x+30,y+20);
 if(sw==0)
  {
   outtextxy(x+10,y+7,itoa(info,cam,10));
  }
 else
  {
   outtextxy(x+40,y+7,itoa(info,cam,10));
  }
}

void pila::flecha(int x, int y,int con)
{
 if(con<4)
  {
   line(x,y+8,x-20,y+8);
   line(x-20,y+8,x-17,y+6);
   line(x-20,y+8,x-17,y+10);
  }
 else
  {
   line(x,y+8,x-20,y+8);
   line(x-20,y+8,x-20,y-15);
   line(x-20,y-15,x+350,y-15);
   line(x+350,y-15,x+350,y-50);

   line(x+350,y-50,x+300,y-50);

   line(x+300,y-50,x+303,y-53);
   line(x+300,y-50,x+303,y-47);
  }
}


pila::~pila()
{
 closegraph();
 delete cab;
}


