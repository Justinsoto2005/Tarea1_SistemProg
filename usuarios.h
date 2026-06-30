#ifndef USUARIOS_H
#define USUARIOS_H

#define MAX_USUARIOS 100

typedef struct {
    char usuario[50];
    char clave[50];
    char nombre[100];
} Usuario;

//Carga el archivo vendedores.txt
int cargar_usuarios(const char *archivo, Usuario usuarios[], int max);

//Busca usuario y clave en el arreglo y Retorna el indice si lo encuentra
int validar_login(Usuario usuarios[], int total, const char *user, const char *clave);

#endif
