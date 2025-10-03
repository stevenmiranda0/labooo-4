#include <iostream>

using namespace std;

      int main() {
      string usuario, clave;
     int intentos = 0;
   bool acceso = false;

// LOGIN
   while (intentos < 3 && !acceso) {
     cout << "Usuario: ";
     cin >> usuario;
     cout << "Clave: ";
     cin >> clave;

  if (usuario == "admin" && clave == "1234") {
acceso = true;
} else {
cout << "Credenciales incorrectas\n";
intentos++;
}
}

   if (!acceso) {
     cout << "Acceso denegado\n";
     return 0;
}

// MENÚ CALCULADORA
   int opcion;
  do {
   cout << "\n1. Sumar\n2. Restar\n3. Multiplicar\n4. Dividir\n5. Salir\n";
     cout << "Opcion: ";
     cin >> opcion;

if (opcion >= 1 && opcion <= 4) {
double a, b;
cout << "Ingrese dos numeros: ";
cin >> a >> b;

  if (opcion == 1) cout << "Resultado: " << a + b << endl;
     if (opcion == 2) cout << "Resultado: " << a - b << endl;
       if (opcion == 3) cout << "Resultado: " << a * b << endl;
         if (opcion == 4) {
             if (b != 0) cout << "Resultado: " << a / b << endl;
else cout << "Error: division entre cero\n";
}
}

} while (opcion != 5);

cout << "Programa finalizado\n";
return 0;
}
