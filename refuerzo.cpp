#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Direccion{
	string principal;
	string secundaria;
	int numero;
};
struct Beneficiario{
	int codigo;
	string nombre;
	Direccion direccion;
	int RoscasRecibidas;
};
vector<Beneficiario> beneficiarios;

string voluntarios[4]={
	"Ana Torres",
	"Luis Mendoza",
	"Pedro Salazar",
	"Maria Gomez"
};

int entregas[4][5]={0};

string dias[5]={"Lunes","Martes","Miercoles","Jueves","Vierenes"};

void Registrar(){
	Beneficiario b;
	
	cout<<"Codigo: ";
	cin>>b.codigo;
	cin.ignore();
	
	cout<< "Nombre: ";
	getline(cin,b.nombre);
	
	cout<<"Calle principal: ";
	getline(cin,b.direccion.principal);
	
	cout<<"Calle secundaria: ";
	getline(cin,b.direccion.secundaria);
	
	cout<<"Numero: ";
	cin>>b.direccion.numero;
	
	cout<<"Roscas recibidas: ";
	cin>>b.RoscasRecibidas;
	
	beneficiarios.push_back(b);
	cout<< "Beneficiario registrado correctamente.\n";
}
void mostrar_be(){
	for(int i=0; i<beneficiarios.size();i++){
		cout<<"Codigo: "<<beneficiarios[i].codigo<<endl;
		cout<<"Nombre: "<<beneficiarios[i].nombre<<endl;
		cout<<"Direccion: "
			<<beneficiarios[i].direccion.principal<<" y "
			<<beneficiarios[i].direccion.secundaria
			<<" #"<<beneficiarios[i].direccion.numero<<endl;
		cout<<"Roscas: "<<beneficiarios[i].RoscasRecibidas<<endl;
		cout<<"-------------------\n";
	}
}
void actualizar(){
	int cod;
	cout<<"Ingrese el codigo del beneficiario: ";
	cin>>cod;
	cin.ignore();
	
	for(int i=0;i<beneficiarios.size();i++){
		if(beneficiarios[i].codigo==cod){
			cout<<"Nueva calle principal: ";
			getline(cin,beneficiarios[i].direccion.principal);
			cout<<"Nueva calle secundaria: ";
			getline(cin,beneficiarios[i].direccion.secundaria);
			cout<<"Nuevo numero: ";
			cin>>beneficiarios[i].direccion.numero;
			cout<<"Direccion actualizada.\n";
			return;
		}
	}
	cout<<"Beneficiario no encontrado";
}
void actualizar_roscas(){
	int cod;
	cout<<"Codigo: ";
	cin>>cod;
	
	for(int i=0;i<beneficiarios.size();i++){
		if(beneficiarios[i].codigo==cod){
			cout<<"Nueva cantidad de roscas: ";
			cin>>beneficiarios[i].RoscasRecibidas;
			cout<<"Actualizado con exito.\n";
			return;
		}
	}
	cout<<"Resultado no encontrado.\n";
}
void eliminar(){
	int cod;
	cout<<"Ingrese codigo a eliminar: ";
	cin>>cod;
	
	for(int i=0;i<<beneficiarios.size();i++){
		if(beneficiarios[i].codigo==cod){
			beneficiarios.erase(beneficiarios.begin()+1);
			cout<<"Eliminado Exitosamente.\n";
			return;
		}
	}
	cout<<"No encontrado\n";
}
void Entregas() {
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++) {
            cout << voluntarios[i] << " - " << dias[j] << ": ";
            cin >> entregas[i][j];
        }
    }
}

// Mostrar matriz
void mostrar_en() {
    for (int i = 0; i < 4; i++) {
        cout << voluntarios[i] << ": ";
        for (int j = 0; j < 5; j++) {
            cout << entregas[i][j] << " ";
        }
        cout << endl;
    }
}

// CÁLCULOS
void calculos() {
    int totalGeneral = 0;
    int mayor = 0;
    int posMayor = 0;

    for (int i = 0; i < 4; i++) {
        int suma = 0;
        for (int j = 0; j < 5; j++) {
            suma += entregas[i][j];
        }
        cout << voluntarios[i] << " entregó: " << suma << " roscas\n";
        totalGeneral += suma;

        if (suma > mayor) {
            mayor = suma;
            posMayor = i;
        }
    }

    cout << "Total general semanal: " << totalGeneral << endl;

    if (!beneficiarios.empty()) {
        int sumaBen = 0;
        for (int i = 0; i < beneficiarios.size(); i++)
            sumaBen += beneficiarios[i].RoscasRecibidas;

        cout << "Promedio por beneficiario: "
             << (float)sumaBen / beneficiarios.size() << endl;
    }

    cout << "Voluntario con más entregas: "
         << voluntarios[posMayor] << endl;
}

/* ====== MENÚ ====== */
int main() {
    int opcion;

    do {
        cout << "\n--- MENÚ ---\n";
        cout << "1. Registrar beneficiario\n";
        cout << "2. Mostrar beneficiarios\n";
        cout << "3. Actualizar dirección\n";
        cout << "4. Actualizar roscas beneficiario\n";
        cout << "5. Eliminar beneficiario\n";
        cout << "6. Registrar entregas\n";
        cout << "7. Mostrar entregas\n";
        cout << "8. Cálculos\n";
        cout << "0. Salir\n";
        cout << "Opción: ";
        cin >> opcion;

        switch (opcion) {
            case 1: Registrar();
			break;
            case 2: mostrar_be(); 
			break;
            case 3: actualizar(); 
			break;
            case 4: actualizar_roscas(); 
			break;
            case 5: eliminar(); 
			break;
            case 6: Entregas(); 
			break;
            case 7: mostrar_en(); 
			break;
            case 8: calculos(); 
			break;
        }

    } while (opcion != 0);

    return 0;
}

