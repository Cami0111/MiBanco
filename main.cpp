#include <iostream>
#include <locale>
#include <string>
using namespace  std;// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
struct cliente {
    string nombre;
    int saldo = 0;
};
struct historial {
    string operacion;
    string cliente1;
    string cliente2;
    int op_saldo = 0 ;
    int saldo_nuevo= 0 ;

};

int main() {
    cliente clientes[100];
    historial movimientos[100];
    bool salir = false;
    int n= 0, dep = 0 , ret = 0, Consig  = 0, total= 0, m = 0;
    string nom_cliente, nom_cliente2;

while (!salir) {
    cout << "MENU MI BANCO" << endl;
    cout << "1. Agregar clientes " << endl;
    cout << "2. Listar clientes" << endl;
    cout << "3. Consignar " << endl;
    cout << "4. Retirar " << endl;
    cout << "5. Trasferir " << endl;
    cout << "6. Totales " << endl;
    cout << "7. Historial " << endl;
    cout << "0. Salir " << endl;
    int op;
    cout << "Opcion: ";
    cin >> op;
    switch (op) {
        case 0:
            salir = true;
            break;
        case 1:
            cout << "Nombre: ";
            cin >> clientes[n].nombre;
            n++;
            break;
        case 2:
            for (int i = 0; i < n; i++) {
                cout << clientes[i].nombre << " | " << clientes[i].saldo << endl;
            }
            break;
        case 3:
            movimientos[m].operacion = "Consignar";
            cout << "Nombre: ";
            cin >> nom_cliente;
            for (int i = 0; i < n; i++) {
                if (nom_cliente == clientes[i].nombre) {
                    movimientos[m].cliente1 = nom_cliente;
                    cout << "Ingrese monto a consignar: ";
                    cin >>  dep;
                    movimientos[m].op_saldo += dep;
                    clientes[i].saldo += dep;
                    movimientos[m].saldo_nuevo += clientes[i].saldo;
                    m++;

                }
            }
            break;
        case 4:
            movimientos[m].operacion = "Retirar";
            cout << "Nombre: ";
            cin >> nom_cliente;
            for (int i = 0; i < n; i++) {
                if (nom_cliente == clientes[i].nombre) {
                    movimientos[m].cliente1 = nom_cliente;
                    do{    cout << "Ingrese monto a retirar: ";
                            cin >>  ret;
                        if (ret > clientes[i].saldo) {
                            cout << "Saldo insuficiente, ingrese una cantidad valida." << endl;
                        }}while(ret > clientes[i].saldo);
                    movimientos[m].op_saldo += ret;
                    clientes[i].saldo -= ret ;
                    movimientos[m].saldo_nuevo += clientes[i].saldo;
                    m++;

                }
            }
            break;
        case 5:
            movimientos[m].operacion = "Trasferir";
            cout << "Cliente origen:  ";
            cin >> nom_cliente;
            cout << "Cliente destino: ";
            cin >> nom_cliente2;
            for (int i = 0; i < n; i++) {
                if (nom_cliente == clientes[i].nombre) {
                    movimientos[m].cliente1 = nom_cliente;
                    do{
                        cout << "Monto: ";
                        cin >>  Consig;
                        if (Consig > clientes[i].saldo) {
                            cout << "Saldo insuficiente, ingrese una cantidad valida." << endl;}}while(Consig > clientes[i].saldo);
                        movimientos[m].op_saldo += Consig;
                        clientes[i].saldo -= Consig;
                }
            }
            for (int i = 0; i < n; i++) {
                if (nom_cliente2 == clientes[i].nombre) {
                    movimientos[m].cliente2 = nom_cliente2;
                    clientes[i].saldo += Consig;
                    movimientos[m].saldo_nuevo += clientes[i].saldo;
                }
            }
            m++;
            break;
        case 6:
            for (int i= 0 ; i < n; i++) {
                total+= clientes[i].saldo;
            }
            cout << "Total: " << total << endl;
            break;
        case 7:
            for (int i = 0; i < m; i++) {
                cout << "Tipo de operacion: " << movimientos[i].operacion << " | " << "Nombre cliente 1: " << movimientos[i].cliente1 <<
            " | " << "Nombre cliente 2: " << movimientos[i].cliente2 << " | "<< "Monto que se uso: " << movimientos[i].op_saldo <<" | " <<"Saldo nuevo: "<< movimientos[i].saldo_nuevo <<  endl;
            }
            break;
   }
}
    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}