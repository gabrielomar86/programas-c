class pila
     {

      private:
	     int dri,con;
	     struct nodo{
		int info;
		struct nodo *sig;
	     }*cab,*aux,*aux2;

      public:
	    pila();
	    void ingreso();
	    void vaciar();
	    void vaciar2();
	    void nodo(int x, int y, int info,int sw);
	    void flecha(int x,int y,int con);
	    ~pila();
    };
