
#include <iostream>
using namespace std;
int main () {
char operacion;
double num1, num2;
while (true) {
cout << "=== CALCULADORA ISTRFA ===" << endl;
cout << "Ingresa la operacion (+, -, *, /) o 'X' para salir: " << endl;
cin >> operacion;

if (operacion == 'X' || operacion == 'x') {
cout << "Gracias por usar la calculadora, Saliendo..." << endl;
break;
}

cout << "Ingresa el primer numero> ";
cin >> num1;
cout << "Ingresa el segundo numero: ";
cin >> num2;

switch(operacion) {
case '+':
cout << "Resultado: " << num1 + num2 << endl;
break;
case '-':
cout << "Resultado: " << num1 - num2 << endl;
break;
case '*':
cout << "Resultado: " << num1 * num2 << endl;
break;
case '/':
if(num2 != 0)
cout << "Resultado: " << num1 / num2 << endl;
else
cout << "Error: No se puede dividir entre cero." << endl;
break;
default:
cout << "Operacion no valida." << endl;
break;
}
}
return 0;
}

