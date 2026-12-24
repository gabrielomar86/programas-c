#include <stdio.h>
#include <stdlib.h>
#include <dos.h>
#include <conio.h>
#include <iostream.h>
#include <string.h>
#include <graphics.h>
#include "fase.h"

const ESC=27;
const ENTER=13;
const ARR=72;
const ABA=80;

pila g1;

void transicion();

void main()
{
 transicion();
}

void transicion()
{
 char op;
 int x=10,y=80,con=1;

 do{
    setfillstyle(1,3);
    bar(1,1,237,478);

    rectangle(0,0,639,479);
    line(238,1,238,479);

    setfillstyle(1,1);
    bar(x,y,x+170,y+20);

    op=getch();

    switch(op)
       {
	case ARR:
		 {
		  if(con>1)
		   {
		    con--;
		    y-=30;
		   }
		 }break;

	case ABA:
		 {
		  if(con<8)
		   {
		    con++;
		    y+=30;
		   }
		 }break;

	case ENTER:
		   {
		    g1.ingreso();
		   }break;
       }
   }while(op!=ESC);
}
