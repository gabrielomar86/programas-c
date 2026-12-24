#include <conio.h>
#include <stdio.h>
#include <iostream.h>
#include <math.h>
#include <graphics.h>
#include <stdlib.h>
#include <dos.h>
#include <string.h>

/*CONSTANTE PARA LAS TECLAS ENTER, ESC, DELETE Y
  FLECHAS PARA ARRIBA Y ABAJO*/
const ENTER = 13;
const ESC = 27;
const DEL = 8;

int pos=0,n=0,nint=0,ncuart=0,ndecil=0,nperc=0,d1=0,d2=0;
float mini=0,maxi=0,rango=0,ancho=0;
float media=0,mediana=0,moda=0,cuartil=0,decil=0,percentil=0,ppercent=0;;

/*float datos[]={26,20,22,37,32
	      ,26,40,15,49,18
	      ,27,41,14,46,34
	      ,45,44,55,32,62
	      ,50,68,58,63,31
	      ,30,29,37,42,22},interv[25];*/float datos[25],interv[25];

float fabssimp[25],fabsacu[25],frelsimp[25],frelacu[25];
float marca[25],fx[25],sumfx=0;


/*PROTOTIPO DE LAS FUNCIONES UTILIZADAS*/
void op_mg();
void puntero(int,int,int,int);
char *input_mg(int, int, int, int, int, int);
void ingre_datos();
void tablafrec();
void recursivo();
int valid();

/*FUNCIONES PARA CALCULAR EL MINIMO Y EL MAXIMO*/
float mayor();
float menor();
double redondear(float,int);
/*FUNCIONES PARA CALCULAR FRECUENCIAS*/
int frecu(float,float,int);
void frecabso();
void marcaclase();
void frex();
void resultados();
void medtencen();
void principal();


/*CUERPO PRINCIPAL DEL PROGRAMA*/
void main()
{
 op_mg();
  principal();
 closegraph();
}


//algoritmo para calcular el minimo y el max

float mayor(){
   int x;
   float max=0;
   for(x=0;x<n;x++){
	if(datos[x]>max){
	 max=datos[x];
	}
   }
   return max;
}

float menor(){
   int x;
   float min=32767;
   for(x=0;x<n;x++){
	if(datos[x]<min){
	  min=datos[x];
	}
   }
   return min;
}

//inicializacion del modo grafico
void op_mg()
 {
  int dri=DETECT,mod;
    initgraph(&dri,&mod,"c:\\PROGRA~1\\GABRIELT\\BGI");
 }


void ingre_datos()
 {
  int x=0,y=0,x1=0;
  char *aux;

  cleardevice();
  outtextxy(165,25,"<------TABLA DE FRECUENCIAS------>");
  outtextxy(222,50,"1.-INGRESO DE DATOS");
  outtextxy(100,100,"INGRESE # DE DATOS:");
  do{
     n=atoi(input_mg(270,100,3,1,15,0));
  }while(n<10);
  outtextxy(100,140,"INGRESE DATOS");
  for(x=0;x<n;x++){
       x1++;
       strcpy(aux,input_mg(5+x1*55,170+y*30,5,1,15,0));
       datos[x]=atof(aux);
       if(x1>9){
	 x1=0;
	 y++;
       }
  }
  cleardevice();
  recursivo();
 }



void tablafrec()
 {
  cleardevice();
  setcolor(15);
  outtextxy(165,25,"<------TABLA DE FRECUENCIAS------>");
  outtextxy(252,50,"4.-RESOLUCION");
  setcolor(3);
  setlinestyle(0,2,3);
  rectangle(10,150,600,475);
  setfillstyle(1,15);
  setlinestyle(0,0,0);
  rectangle(14,154,596,471);
  rectangle(17,157,593,468);

  /*lineas horizontales*/
  line(17,190,593,190);
  line(160,173,380,173);
  /*lineas verticales*/
  line(160,157,160,468);
  line(270,157,270,468);
  line(380,157,380,468);
  line(490,157,490,468);
  line(215,173,215,468);
  line(325,173,325,468);
  settextstyle(2,0,5);
  setcolor(9);
  outtextxy(190,157,"Absoluta      Relativa");

  setcolor(12);
  outtextxy(56,165,"Intervalos");
  outtextxy(425,165,"MC            (fx)");
  outtextxy(175,175,"Simp   Acum   Simp   Acum");
 }


void recursivo(){
  float sum=0;
  cleardevice();
  setcolor(15);
  inicio:
  outtextxy(165,25,"<------TABLA DE FRECUENCIAS------>");
  outtextxy(190,50,"2.-INGRESO DE REQUERIMIENTOS");
  mini=menor();
  maxi=mayor();
  rango=maxi-mini;

  outtextxy(50,90,"1.-INGRESE # DE INTERVALOS:");
  outtextxy(50,120,"2.-INGRESE # DE CUARTIL:");
  outtextxy(50,150,"3.-INGRESE # DE DECIL:");
  outtextxy(50,180,"4.-INGRESE # DE PERCENTIL:");
  do{
     nint=atoi(input_mg(270,91,2,1,1,0));
  }while(nint<5 || nint>8);

  do{
     ncuart=atoi(input_mg(270,121,2,1,1,0));
  }while(ncuart<1 || ncuart>4);

  do{
     ndecil=atoi(input_mg(270,151,2,1,1,0));
  }while(ndecil<1 || ndecil>10);

  do{
     nperc=atoi(input_mg(270,181,3,1,1,0));
  }while(nperc<1 || nperc>100);

  ancho=rango/nint;
  sum=mini;
  interv[0]=sum;
  for(int x=0;x<nint+1;x++){
    sum+=ancho;
    interv[x+1]=sum;
  }
  frecabso();
  marcaclase();
  frex();
  resultados();
  medtencen();

}

int frecu(float min,float max, int pri){
  int con=0;

   for(int y=0;y<n;y++){
     if(pri==0){
       if(datos[y]>=min && datos[y]<=max){
	 con++;
       }
     }else{
       if(datos[y]>min && datos[y]<=max){
	 con++;
       }

     }
   }
   return con;
}

void frecabso(){
   int sw=0;
   float con=0;
   for(int x=0;x<nint;x++){
      fabssimp[x]=frecu(interv[x],interv[x+1],sw);
      con+=fabssimp[x];
      fabsacu[x]=con;
      frelsimp[x]=(fabssimp[x]*100)/n;
      frelacu[x]=(fabsacu[x]*100)/n;
      sw=1;
   }
}

void marcaclase(){
  float aux=(interv[1]+interv[0])/2;
  marca[0]=aux;
  for(int x=1; x<nint;x++){
     marca[x]=marca[x-1]+ancho;
     aux=marca[x];
     marca[x]=aux;
  }
}

void frex(){
int x;
  for(x=0;x<nint;x++){
    fx[x]=fabssimp[x]*marca[x];
    sumfx=sumfx+fx[x];
  }
}

void resultados(){
   tablafrec();
   int aux=14,aux2=14;
   for(int x1=0;x1<nint;x1++)
    {
     gotoxy(5,aux2);
     printf("%.2f",interv[x1]);
     aux2+=2;
    }
   for(int x=1;x<nint+1;x++)
    {
     gotoxy(10,aux);
     printf(" - %.2f",interv[x]);
     gotoxy(24,aux);
     printf("%.0f",fabssimp[x-1]);
     gotoxy(30,aux);
     printf("%.0f",fabsacu[x-1]);
     gotoxy(36,aux);
     printf("%.1f",frelsimp[x-1]);
     gotoxy(42,aux);
     printf("%.2f",frelacu[x-1]);
     gotoxy(52,aux);
     printf("%.2f",marca[x-1]);
     gotoxy(65,aux);
     printf("%.2f",fx[x-1]);
     aux+=2;
    }
   getch();
}
void medtencen(){
  int x,p;
  char aux[4];
  cleardevice();
  setcolor(15);
  rectangle(110,140,450,450);
  /*lineas horizontales*/
  line(110,240,450,240);
  line(110,340,450,340);
  /*linea vertical*/
  line(300,140,300,450);
  outtextxy(152,25,"<------TABLA DE FRECUENCIAS------>");
  outtextxy(159,50,"3.-MEDIDAS DE TENDENCIA CENTRAL");

  /*Calculos para el Cuartil*/
  outtextxy(120,150,"CUARTIL #");
  itoa(ncuart,aux,10);
  outtextxy(200,150,aux);
  float pcuart=(n/4)*ncuart;
  for(x=0;x<nint;x++){
    if(pcuart<=fabsacu[x]){
      p=x;
      break;
    }
  }
  cuartil=interv[p]+((pcuart-fabsacu[p-1])/fabssimp[p])*ancho;
  gotoxy(22,13);
  printf("%.2f",cuartil);

  /*Calculos para el Decil*/
  outtextxy(120,250,"DECIL #");
  itoa(ndecil,aux,10);
  outtextxy(184,250,aux);
  float pdecil=(n/10)*ndecil;
  for(x=0;x<nint;x++){
    if(pdecil<=fabsacu[x]){
      p=x;
      break;
    }
  }
  decil=interv[p]+((pdecil-fabsacu[p-1])/fabssimp[p])*ancho;
  gotoxy(22,19);
  printf("%.2f",decil);

  /*Calculos para el Percentil*/
  outtextxy(120,350,"PERCENTIL #");
  itoa(nperc,aux,10);
  outtextxy(216,350,aux);
  float np=nperc,numt=n, per=numt/100, pper=per*np;

  for(x=0;x<nint;x++){
    if(pper<fabsacu[x]){
      p=x;
      break;
    }
  }

  float pri=interv[p],seg=pper,ter=fabsacu[p-1],cua=fabssimp[p],qui=ancho;
  float pri1=seg-ter,seg2=pri1/cua,ter2=seg2*qui,cua2=pri+ter2;
  percentil=cua2;
  gotoxy(22,25);
  printf("%.2f",percentil);



  /*Calculos para la media*/
  outtextxy(310,150,"MEDIA ARITMETICA");
  media=sumfx/n;
  gotoxy(45,13);
  printf("%.2f",media);

  /*Calculos para la mediana*/
  outtextxy(310,250,"MEDIANA");
  float pmedi=n/2;
  for(x=0;x<nint;x++){
    if(pmedi<=fabsacu[x]){
      p=x;
      break;
    }
  }
  mediana=interv[p]+((pmedi-fabsacu[p-1])/fabssimp[p])*ancho;
  gotoxy(45,19);
  printf("%.2f",mediana);

  /*calculos para la moda*/
  outtextxy(310,350,"MODA");
  int may=0,pmoda=0;

  for(x=0;x<nint;x++){
    if(fabssimp[x]>may){
      may=fabssimp[x];
      pmoda=x;
    }
  }

  if(pmoda>0){
     d1=fabssimp[pmoda]-fabssimp[pmoda-1];
     d2=fabssimp[pmoda]-fabssimp[pmoda+1];
  }else{
     d1=fabssimp[pmoda];
     d2=fabssimp[pmoda]-fabssimp[pmoda+1];
  }

  float de=d1, dd=d1+d2,fin=0.0;
  fin=de/dd;
  float a =interv[pmoda], b = ancho*fin;

  moda=a+b;

  gotoxy(45,25);
  printf("%.2f",moda);
  gotoxy(2,2);
  getch();
}






void principal(){
   char op;
   do{
      cleardevice();
      setcolor(15);

      outtextxy(165,25,"<------GABRIEL TARAPUES------>");
      outtextxy(228,50,"MENU PRINCIPAL");

      outtextxy(159,150,"1.-INGRESO DE DATOS");
      outtextxy(159,190,"2.-PETICIONES");
      outtextxy(159,230,"3.-MEDIDAS DE TENDENCIA CENTRAL");
      outtextxy(159,270,"4.-TABLA DE FRECUENCIAS");
      outtextxy(159,310,"ESC.-SALIR");

      op=getch();
      switch(op){
	    case '1':ingre_datos();break;
	    case '2':
		     if(valid()==0){
		      cleardevice();
		      outtextxy(100,100,"NO EXISTEN DATOS SUFICIENTES");
		      outtextxy(100,110,"PARA CALCULAR, INTENTE INGRESANDO");
		      outtextxy(100,120,"POR LO MENOS 10 DATOS EN LA OPCION 1");

		      outtextxy(100,150,"PRESIONE CUALQUIER TECLA PARA CONTINUAR....");
		      getch();

		      break;
		     }else{
		       recursivo();
		     }break;
	    case '3':
		     if(valid()==0){
		      cleardevice();
		      outtextxy(100,100,"NO EXISTEN DATOS SUFICIENTES");
		      outtextxy(100,110,"PARA CALCULAR, INTENTE INGRESANDO");
		      outtextxy(100,120,"POR LO MENOS 10 DATOS EN LA OPCION 1");

		      outtextxy(100,150,"PRESIONE CUALQUIER TECLA PARA CONTINUAR....");
		      getch();

		      break;
		     }else{
			medtencen();
		     }break;
	    case '4':
		     if(valid()==0){
		      cleardevice();
		      outtextxy(100,100,"NO EXISTEN DATOS SUFICIENTES");
		      outtextxy(100,110,"PARA CALCULAR, INTENTE INGRESANDO");
		      outtextxy(100,120,"POR LO MENOS 10 DATOS EN LA OPCION 1");

		      outtextxy(100,150,"PRESIONE CUALQUIER TECLA PARA CONTINUAR....");
		      getch();

		      break;
		     }else{
			tablafrec();
			resultados();
		     }break;

      }
     }while(op!=ESC);
}
int valid(){
 int sw=0,con=0;
 for(int x=0;x<100;x++){
   if(datos[x]!=0){
     con++;
   }
 }
 if(con>9){
  sw=1;
 }

 return sw;
}



























/*INGRESO DE DATOS EN MODO GRAFICO*/
char *input_mg(int x,int y,int max,int est,int col, int pas=0)
{
 char cad1,cad[50],op[3],pass[30];
 int in=0,p=0;
 strcpy(pass,"    ");
 strcpy(cad,"    ");
 setfillstyle(est,col);
 bar(x-2,y-1,x+max*8,y+13);
 setcolor(0);
 rectangle(x-1,y,x+max*8,y+12);
 setcolor(15);
 rectangle(x,y+1,x+max*8,y+13);
 setfillstyle(1,7);
 bar(x,y+1,(x+max*8)-1,y+12);

 inicio:
  setcolor(0);
  settextstyle(2,0,4);
  setfillstyle(est,col);

 do{
    cad[in+1]='\0';
    pass[p+1]='\0';
    puntero(x+in*8,y-2,est,7);
    cad1=getch();
    if(cad1!=ENTER && cad1!=DEL && cad1!=ESC)
     {
      if(strlen(cad)<max && max<50)
       {
	cad[in]=cad1;
	pass[p]='*';
	if(pas==0)
	 {
	  outtextxy(x+1,y-2,cad);
	 }
	else
	 {
	  outtextxy(x+1,y-2,pass);
	 }
	p++;
	in++;
       }
      else
       {
	settextstyle(2,0,5);
	setcolor(15);
	outtextxy(100,420,"Minimo 1 caracter, maximo");
	itoa(max, op, 10);
	outtextxy(300,420,op);
	outtextxy(100,430,"Presione cualquier tecla para continuar...");
	getch();
	setfillstyle(est,0);
	bar(100,424,415,445);
	goto inicio;
       }
     }
    if(cad1==DEL)
     {
      setfillstyle(est,7);
      bar(x,y+1,(x+max*8)-1,y+12);
      in--;
      p--;
      cad[in]='\0';
      pass[p]='\0';
      if(pas==0)
	 {
	  outtextxy(x+1,y-2,cad);
	 }
      else
	 {
	  outtextxy(x+1,y-2,pass);
	 }
     }
   }while(cad1!=ENTER);
 if(strlen(cad)==0)
   {
    settextstyle(2,0,5);
    setcolor(15);
    outtextxy(100,420,"Minimo 1 caracter, maximo");
    itoa(max, op, 10);
    outtextxy(300,420,op);
    outtextxy(100,430,"Presione cualquier tecla para continuar...");
    getch();
    setfillstyle(est,9);
    bar(100,424,415,445);
    goto inicio;
   }
 return cad;
}

/*PUNTERO PARA CUADRO DE TEXTO*/
void puntero(int x,int y,int est,int col)
{
 while(!kbhit())
  {
   settextstyle(2,0,5);
   outtextxy(x,y,"|");
   delay(58);
   outtextxy(x,y," ");
   setfillstyle(est,col);
   bar(x,y+3,x,y+12);
   delay(58);
  }
}
