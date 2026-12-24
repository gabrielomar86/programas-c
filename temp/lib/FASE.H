class pares
     {

      private:
	     int dri,con,gan;

      public:
	    pares();
	     int mat[4][6];
	     void trampa();
	     void transicion();
	     void matri_gra();
	     void asig_imag();
	     int buscar_ganador();
	     void mat_gra_pro(int matimg[12][8], int hast);
	     void encerar(int matr[12][8]);
	    ~pares();
    };


  

/***********************************************************/
int huge detectar(void);

/******************* objeto GRAFICOS **********************/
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
