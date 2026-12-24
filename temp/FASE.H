class pares
     {
      private:
	     int mat[4][4],num,dri,con;

      public:
	    pares();
	     void trampa();
	     void fskip(FILE *fp,int n);
	     void load_bmp(int x1,int y1,char *file,int desp);
	     void transicion();
	     void matri_gra();
	     void asig_imag();
	     int buscar_ganador();
	    ~pares();
    };