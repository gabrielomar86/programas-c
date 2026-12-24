#include <stdio.h>
#include <stdlib.h>
#include <dos.h>
#include <conio.h>
#include <iostream.h>
#include <string.h>
#include <graphics.h>

const ESC=27;
const ENTER=13;
const IZQ=75;
const DER=77;
const ARR=72;
const ABA=80;

int mat[3][3],ret=0;

void inimg();
void transicion();
void cruzcirc();
int esta_lleno_todo();
int buscar_ganador();
void finmg();

void main()
{
 inimg();
  transicion();
 finmg();
}

void transicion()
{
 cleardevice();
 char op,ca[5];
 int x=150,y=150,con=0,con2=0,sw=0,ver=0;

   //fondo de pantalla
   setfillstyle(1,3);
   bar(0,0,640,480);

   //Titulo
   settextstyle(4,0,6);
   setcolor(1);
   outtextxy(130,20,"Tres en Raya");
 do{
    setfillstyle(1,3);
    bar(150,86,420,120);

    settextstyle(4,0,4);
    setcolor(4);

    //Indica a que jugador le toca hacer la jugada
    if(sw==0)
      outtextxy(180,80,"Primer jugador");
    else
      outtextxy(180,80,"Segundo jugador");

    //color y estilo de las lineas de cada cuadrado
    setcolor(4);
    setfillstyle(1,15);
    setlinestyle(0,0,0);

    //Primera fila
    bar3d(150,150,230,230,10,14);
    bar3d(240,150,320,230,10,14);
    bar3d(330,150,410,230,10,14);

    //Segunda fila
    bar3d(150,240,230,320,10,14);
    bar3d(240,240,320,320,10,14);
    bar3d(330,240,410,320,10,14);

    //Tercera fila
    bar3d(150,330,230,410,10,14);
    bar3d(240,330,320,410,10,14);
    bar3d(330,330,410,410,10,14);

    if(mat[con2][con]!=0)
      setfillstyle(1,4);
    else
      setfillstyle(1,2);

    bar(x+1,y+1,x+79,y+79);

    cruzcirc();

    if(ver==0)
      op=getch();
    else
      break;
    switch(op)
       {
	case IZQ:
		 {

		  if(con>=1)
		   {
		    con--;
		    x-=90;
		   }
		 }break;
	case DER:
		 {
		  if(con<2)
		   {
		    con++;
		    x+=90;
		   }
		 }break;

	case ARR:
		 {

		  if(con2>=1)
		   {
		    con2--;
		    y-=90;
		   }
		 }break;
	case ABA:
		 {
		  if(con2<2)
		   {
		    con2++;
		    y+=90;
		   }
		 }break;
	case ENTER:
		   {
		    if(mat[con2][con]==0)
		     {
		      if(sw==0)
		       {
			mat[con2][con]=1;
			sw=1;
		       }
		      else
		       {
			mat[con2][con]=2;
			sw=0;
		       }
		      cruzcirc();
		      ver=buscar_ganador();
		     }
		    else
		     {
		      outtextxy(100,430,"Esta casilla esta ocupada");
		      outtextxy(100,445,"Presione 'Enter' para continuar...");
		      cin.get();
		      setfillstyle(1,3);
		      bar(97,427,475,468);
		     }
		   }break;
       }

   }while(op!=ESC);
}
void cruzcirc()
{
 int x=150,y=150;
 setcolor(0);
 setlinestyle(0,1,3);
 for(int a=0;a<3;a++)
  {
   for(int b=0;b<3;b++)
     {
      if(mat[a][b]!=0)
	{
	 if(mat[a][b]==2)
	   {
	    line(x+20,y+20,x+60,y+60);
	    line(x+60,y+20,x+20,y+60);
	   }
	 if(mat[a][b]==1)
	   {
	    circle(x+40,y+40,20);
	   }
	}
      x+=85;
     }
    y+=85;
    x=150;
  }
}

void inimg()
{
 int a=DETECT,b;
 initgraph(&a,&b,"c:\\PROGRA~1\\tresraya\\bgi");
 cleardevice();
}

void finmg()
{
 closegraph();
}

int buscar_ganador()
{
 ////pp=primero   ss=segundo

 int pp=0,ss=0;
 int sigue;

 ///fila

 int f=0,c;
 sigue=0;

  /*Verificacion del ganador buscand fila por fila*/
 do
   {
    ss=0;
    pp=0;
    for (c=0;c<=2; c++)
      {
       if(mat[f] [c]>=2)
	 {
	   ss++;
	 }
       if (mat[f] [c]>=1 && mat[f] [c]<=1)
	 {
	  pp++;
	 }
       if(ss<=3 && ss>=3)
	 {
	   sigue=1;
	 }
       else
	 {
	  if(pp<=3 && pp>=3)
	    {
	      sigue=1;
	    }
	 }
      }
      f+=1;
   }while(f<=2 && sigue<=0);

   /*Si no hay ganador por filas ingresa en el 'if'
     de lo contrario no ingresa*/

   if(sigue<=0)
     {
      c=0;
      sigue=0;

      /*Verificacion del ganador columna por columna*/
      do
	{
	 ss=0;
	 pp=0;
	 for (f=0;f<=2; f++)
	   {
	    if (mat[f] [c]>=2)
	      {
		ss++;
	      }
	    if (mat[f] [c]>=1 && mat[f] [c]<=1)
	      {
		pp++;
	      }
	    if(ss<=3 && ss>=3)
	      {
	       sigue=1;
	      }
	    else
	      {
	       if(pp<=3 && pp>=3)
		 {
		  sigue=1;
		 }
	      }
	   }
	   c++;
	}while(c<=2 && sigue<=0 );
     }

     /*Si no hay ganador por filas ingresa en el 'if'
       de lo contrario no ingresa*/

     if(sigue<=0)
       {
	 sigue=0;
	 ss=0;
	 pp=0;

	 /* Diagonal principal (\) */
	 for(f=0;f<=2; f++)
	   {
	    if(mat[f][f]>=2)
	      {
	       ss++;
	      }
	    if (mat[f] [f]>=1 && mat[f] [f]<=1)
	      {
	       pp++;
	      }
	   }
	 if(ss<=3 && ss>=3)
	   {
	    sigue=1;
	   }
	 else
	   {
	    if(pp<=3 && pp>=3)
	      {
		sigue=1;
	      }
	   }
       }



       /*Si no hay ganador por filas ingresa en el 'if'
	 de lo contrario no ingresa*/
       if(sigue<=0)
	 {
	  sigue=0;
	  ss=0;
	  pp=0;
	  c=2;

	  /* Diagonal menor (/) */
	  for (f=0;f<=2; f++)
	   {
	    if (mat[f] [c]>=2)
	      {
	       ss++;
	      }
	    if (mat[f] [c]>=1 && mat[f] [c]<=1)
	      {
	       pp++;
	      }
	    c--;
	   }
	  if(ss<=3 && ss>=3)
	    {
	     sigue=1;
	    }
	  else
	    {
	     if(pp<=3 && pp>=3)
	       {
		 sigue=1;
	       }
	    }
	 }

    /* Verificacion del ganador segun el valor de la varible "sigue"*/
       settextstyle(2,0,7);
       setcolor(1);
       if(sigue>=0)
	{
	 if(ss<=3 && ss>=3)
	  {
	   outtextxy(70,425," ((((((( Gano el Segundo Jugador ))))))) ");
	   ret=1;
	   cin.get();
	  }
	 else
	  {
	   if(pp<=3 && pp>=3)
	     {
	      outtextxy(70,425," ((((((( Gano el Primer Jugador ))))))) ");
	      ret=1;
	      cin.get();
	     }
	  }
	}
       if(sigue<=0)
	{
	 ret=esta_lleno_todo();
	}
 return(ret);
}

/*Verificar si todas las casillas estan llenas*/
int esta_lleno_todo()
{
 int contar=0,f,c;
 for (f=0;f<=2;f+=1)
  {
   for(c=0;c<=2;c+=1)
    {
     if(mat[f] [c]>=1)
       {
	contar+=1;
       }
    }

   }
  if ( contar>=9)
   {
    cout<<"\n""========================================"<<endl;
    cout<<"Estan llenas Todas la Opciones ""\n""\n";
    ret=1;
   }
  else
   ret=0;
 return(ret);
}
