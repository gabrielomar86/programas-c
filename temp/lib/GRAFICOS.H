/* Turbo C++ 3.0     */
/* Oswaldo Varela C. */
/* La clase GRAFICOS controla la inicializaci¢n y destrucci¢n del modo
	gr fico con 256 colores.*/
#if !defined(__GRAFICOS_H)
#define __GRAFICOS_H
#include <graphics.h>
#include <conio.h>
#include <iostream.h>
#include <stdlib.h>
#include <dos.h>
#include <stdio.h>
//****************************************************************************
int huge detectar(void);

//******************* objeto GRAFICOS *****************************************
class GRAFICOS{
	int GraphDriver,GraphMode,ErrorCode;
	static int modosugerido,vmaxx,vmaxy;
	public:
		friend int huge detectar(void);
		~GRAFICOS();
		static int maxx(){return(vmaxx);}
		static int maxy(){return(vmaxy);}
		void open(int);
};
//**************************************************************************
int GRAFICOS::modosugerido;
int GRAFICOS::vmaxx=0;
int GRAFICOS::vmaxy=0;
//******************* cierra el modo grafico y limpia pantalla ***************
GRAFICOS::~GRAFICOS()
       {
	closegraph();
       }
//****************** inicializa modo grafico *********************************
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

	//instala SVGA256.bgi
	GraphDriver = installuserdriver("SVGA256",detectar);

	/* Request auto-detection*/
	GraphDriver = DETECT;
	initgraph( &GraphDriver, &GraphMode,"c:\\temp\\bgi2");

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
//***********************funcion para ayudar a instalar driver ***************
int huge detectar(void)
{
  return (GRAFICOS::modosugerido);
}
//**************************************************************************
GRAFICOS grafo; //define objeto global
//***************************************************************************

#endif
