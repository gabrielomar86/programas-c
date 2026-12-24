#include "\temp\lib\fase.h"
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


int f=0,c=0;

/*variables de nuevo algoritmo*/
int matpos[12][8], fx = 0, fy = 0, contxy = 0;

/*siguientes*/
char path[12][150]={"\\temp\\imagenes\\ejemplo1.bmp",
		    "\\temp\\imagenes\\ejemplo2.bmp",
		    "\\temp\\imagenes\\ejemplo3.bmp",
		    "\\temp\\imagenes\\ejemplo4.bmp",
		    "\\temp\\imagenes\\ejemplo5.bmp",
		    "\\temp\\imagenes\\ejemplo6.bmp",
		    "\\temp\\imagenes\\ejemplo7.bmp",
		    "\\temp\\imagenes\\ejemplo8.bmp",
		    "\\temp\\imagenes\\ejemplo9.bmp",
		    "\\temp\\imagenes\\ejemp.bmp",
		    "\\temp\\imagenes\\ejempl.bmp",
		    "\\temp\\imagenes\\ejemplo.bmp"};

typedef char byte;
typedef unsigned int word;




void fskip(FILE *fp,int n);
void load_bmp(int ,int , char *, int);


pares::pares()
{
 dri=DETECT;
 gan=0;
}

void pares::trampa()
{
 int f=0,c=0,n=1,y;
 randomize();
 clrscr();
 do{
    y=0;
    do{
       f=random(4);
       c=random(6);
       if(mat[f][c]==0)
	 {
	  mat[f][c]=n;
	  y++;
	 }
      }while(y<2);
    n++;
   }while(n!=13);

}
void pares::mat_gra_pro(int matimg[12][8],int hast){
    matri_gra();
    for(int r = 0; r < hast; r++){
       setfillstyle(1,0);

       if(matimg[r][0] != 0 && matimg[r][1] != 0){
	   load_bmp(matimg[r][0],matimg[r][1],path[mat[matimg[r][2]][matimg[r][3]]-1],1);
	   load_bmp(matimg[r][4],matimg[r][5],path[mat[matimg[r][6]][matimg[r][7]]-1],1);
       }
    }
}

void pares::encerar(int matr[12][8]){
	for(int r = 0; r< 12; r++){
	  for(int r1 = 0; r1< 12; r1++){
		matr[r][r1] = 0;
	  }
	}
}

void pares::transicion()
{
   cleardevice();
   ///encero la matriz contenedora de imagenes y posiciones
   encerar(matpos);

   char op, auxi[2];
 /*variables de prueba nuevo algoritmo*/
   int conta = 1, conta2 = 0, contaper = 0, contagan = 0;
   int x1 = 0, y1 = 0, px1 = 0, py1= 0, sw = 0;

 //propias
   int x=70,y=95,con=0,con2=0;
   f=c=0;
   trampa();

 do{
    setcolor(11);
    outtextxy(10,10,"Gana <-------> Pierde");
    setfillstyle(1,0);
    bar(20,20,200,40);
    itoa(contagan, auxi,10);
    outtextxy(25,25,auxi);
    itoa(contaper, auxi,10);
    outtextxy(145,25,auxi);
    if (conta != 0){
      mat_gra_pro(matpos, contagan);
      conta =0;
    }
    //color y estilo de las lineas de cada cuadrado
    setcolor(4);
    //setfillstyle(1,15);
    //cuadro de transici¢n
    setcolor(16);
    setlinestyle(0,3,3);
    rectangle(x+1,y+1,x+79,y+79);


    op = getch();
    switch(op)
       {
	case 'a':{
	     int xx = 50 , yy = 50 ;
	     cleardevice();

	     for(int f1=0;f1<4;f1++){
		for(int c1=0;c1<6;c1++){
		   setcolor(14);
		   itoa(mat[f1][c1], auxi, 10);
		   outtextxy(xx , yy, auxi);
		   xx += 24;
		}
		xx = 50;
		yy += 24;
	     }
	     outtextxy(100 , 180, "Presiona cualquier tecla para");
	     outtextxy(100 , 200, "volver al tablero.....!");
	     getch();
	     cleardevice();
	     conta = 1;
	}break;
	case IZQ:
		 {
		  if(con>=1)
		   {
		    con--;
		    x-=85;
		    c--;
		   }
		 }break;
	case DER:
		 {
		  if(con<5)
		   {
		    con++;
		    x+=85;
		    c++;
		   }
		 }break;

	case ARR:
		 {

		  if(con2>=1)
		   {
		    con2--;
		    y-=85;
		    f--;
		   }
		 }break;
	case ABA:
		 {
		  if(con2<3)
		   {
		    con2++;
		    y+=85;
		    f++;
		   }
		 }break;
	case ENTER:
		  {
		    load_bmp(x,y,path[mat[f][c]-1],1);
		    conta2++;
		    if(conta2 == 2){
			conta2 = 0;
			sw++;
			if(mat[x1][y1] != mat[f][c]){
			    sw = 0;
			    outtextxy(40,450,"Par Equivocado...!");
			    outtextxy(40,465,"presione cualquier tecla para continuar....!");
			    getch();
			    setfillstyle(1,0);
			    bar(40,450,450,480);
			    setfillstyle(1,1);
			    bar(px1, py1, px1 + 80, py1 + 80);
			    bar(x, y, x + 80, y + 80);
			    contaper++;
			}else{
			    contagan++;
			    contaper--;
			    contxy++;

			    matpos[fx][0] = px1;
			    matpos[fx][1] = py1;
			    matpos[fx][2] = x1;
			    matpos[fx][3] = y1;

			    matpos[fx][4] = x;
			    matpos[fx][5] = y;
			    matpos[fx][6] = f;
			    matpos[fx][7] = c;
			    fx++;

			}
		    }else{
		      x1 = f;
		      y1 = c;
		      px1 = x;
		      py1 = y;
		    }
		    if(contaper > 5){
			cleardevice();
			outtextxy(100,100,"Supero el limite de intentos permitidos....!");
			outtextxy(100,120,"presione cualquier tecla para continuar....");
			outtextxy(100,140,"y ejecute otra vez el juego...!");
			cin.get();
			exit(0);
		    }
		    if(contagan == 12){
			cleardevice();
			outtextxy(100,100,"Felicitaciones acaba de ganar el Juego....!");
			outtextxy(100,120,"presione cualquier tecla para continuar....");
			outtextxy(100,140,"y ejecute otra vez el juego...!");
			cin.get();
			exit(0);
		    }
		  }break;
       }
   }while(op!=ESC);
}

void pares::matri_gra()
{
   int f=70, c=95;
   for(int x=0; x<6; x++){

      for(int y=0; y<4; y++){
	setfillstyle(1,1);
	bar(f, c, f+80, c+80);
	c+=85;
      }

   c=95;
   f+=85;
   }
  //	  rectangle(x,y,x+80,y+80);
//	  load_bmp(x+5,y+5,path[mat[r][t]-1],-1);
}

pares::~pares()
{
 closegraph();
 gan=0;
}



/*IMPLEMENTACION DE LA LIBRERIA PARA CARGAR BITMAPS*/
int GRAFICOS::modosugerido;
int GRAFICOS::vmaxx=0;
int GRAFICOS::vmaxy=0;
/******************* cierra el modo grafico y limpia pantalla **/
GRAFICOS::~GRAFICOS()
       {
	closegraph();
       }
/****************** inicializa modo grafico *********************/
void GRAFICOS::open(int res)
{
	if ((res<0)||(res>4))
	   {
	    cout<<"Resolucion inexistente";
	    return;
	   }
/*RESOLUCIONES: 0=320x200;
		1=640x400;
		2=640x480;
		3=800x600;
		4=1024x768 */

	modosugerido=res;

	/*instala SVGA256.bgi*/
	GraphDriver = installuserdriver("SVGA256",detectar);

	/* Request auto-detection*/
	GraphDriver = DETECT;
	initgraph( &GraphDriver, &GraphMode,"\\temp\\bgi2");

	/* Read result of initialization*/
	ErrorCode = graphresult();

	/* Error occured during init*/
	if( ErrorCode != grOk )
	  {
	   cout<<" Error en Sistema Grafico: "<<grapherrormsg( ErrorCode );
	   getch();
	   exit(1);
	  }
	vmaxx=getmaxx();
	vmaxy=getmaxy();
}
/***********************funcion para ayudar a instalar driver *********/
int huge detectar(void)
{
  return (GRAFICOS::modosugerido);
}

/*FUNCIONES PARA CARGAR BITMAPS*/
void fskip(FILE *fp,int n)
{
 for (int i=0;i<n;i++)
   fgetc(fp);
}

void load_bmp(int x1,int y1,char *file,int desp)
{
 word width, height;
 byte paleta[256*3];
 FILE *fp;
 int x,num_colors,index;

 if ((fp = fopen(file,"rb")) == NULL)
    {
      printf("Error al abrir el archivo %s.\n",file);
      return;
    }
 if (fgetc(fp)!='B' || fgetc(fp)!='M')
    {
     fclose(fp);
     printf("%s no es un archivo bitmap.\n",file);
     return;
    }

 // lee el ancho del bitmap
 fskip(fp,16);
 fread(&width, sizeof(word), 1, fp);

 // lee el alto del bitmap
 fskip(fp,2);
 fread(&height,sizeof(word), 1, fp);

 // lee el numero de colores
 fskip(fp,22);
 fread(&num_colors,sizeof(word), 1, fp);
 fskip(fp,6);
 if (num_colors==0)
   num_colors=256;

 // lee la paleta del archivo
 for(index=0;index<num_colors;index++)
    {
     paleta[(int)(index*3+2)] = fgetc(fp) >> 2;
     paleta[(int)(index*3+1)] = fgetc(fp) >> 2;
     paleta[(int)(index*3+0)] = fgetc(fp) >> 2;
     x=fgetc(fp);
    }

 // setea la paleta de colores
 outportb(0x3c8, 0);
 for(int i = 0; i < 256*3; i++)
     outportb(0x3c9, paleta[i]);

 // dibuja el bitmap en pantalla
 for(index=height-1;(index>=0)&&(!feof(fp));index--)
   {
    for(x=0;(x<=width+desp)&&(!feof(fp));x++)
     {
      putpixel(x1+x,y1+index,fgetc(fp));
     }
   }

 fclose(fp);
}
