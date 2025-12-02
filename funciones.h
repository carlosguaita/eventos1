typedef struct {
    int cedula;
    char nombre[20];
    int edad;
    int telefono;
}Cliente;

typedef struct{
    char nombre[20];
    int telefono;
    int confirmacion;
}Invitado;

typedef struct
{
    char nombre[20];
    float precio;
    int cantidad;
}Item;

typedef struct
{
    char nombre[20];
    Cliente cliente;
    char observacion[50];
    int numInv;
    Invitado invitados[50];
    int numItem;
    Item items[20];
    float precioPorInvitado;
    char fecha[20];
    char lugar[50]; 
}Evento;

int menu();
void leerCadena(char *cadena, int n);
void crearCliente(Cliente *cliente);
void crearEvento(Evento *eventos, int *cont);
void listarEventos(Evento *eventos, int *cont);
void registrarInvitados(Evento *evento);
void listarInvitados(Evento *evento);
