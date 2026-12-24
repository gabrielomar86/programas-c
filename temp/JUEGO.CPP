#include <stdio.h>
#include <iostream.h>
#include <stdlib.h>
#include <conio.h>
#include <dos.h>
int mat[4][4],f=0,c=0,n=1,y=0;
char path[8][100]={"c:\\temp\\imagenes\\ejemplo1.bmp",
		   "c:\\temp\\imagenes\\ejemplo2.bmp",
		   "c:\\temp\\imagenes\\ejemplo3.bmp",
		   "c:\\temp\\imagenes\\ejemplo4.bmp",
		   "c:\\temp\\imagenes\\ejemplo5.bmp",
		   "c:\\temp\\imagenes\\ejemplo6.bmp",
		   "c:\\temp\\imagenes\\ejemplo7.bmp",
		   "c:\\temp\\imagenes\\ejemplo9.bmp"};
void main()
{
 clrscr();
 randomize();
 do{
    y=0;
    do{
       f=random(4);
       c=random(4);
       if(mat[f][c]==0)
	 {
	  mat[f][c]=n;
	  y++;
	 }
      }while(y<2);
    n++;
   }while(n!=9);
cin.get();
}