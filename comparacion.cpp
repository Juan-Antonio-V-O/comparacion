//Comparación de tres numeros alreatorios
#include <iostream>
using namespace std;

int main() {
    int num1 = 6, num2 = 7, num3 = 10;//Declaración de Variables

    if(num1 > num2){//Compración de num1 con num2
        if(num1 > num3){//Segunda compración de num1 con num3
            cout << "El numero mayor es: " << num1 << endl;//Para num1 mayor que num2 y num3
        } else {
            cout << "El numero mayor es: " << num3 << endl;//Para num3 mayor que num1 y num2
        }

        }else if(num2 > num1){//Comparación de num2 con num1
            if(num2 > num3){//Segunda comparación de num2 con num3
                cout << "El numero mayor es: " << num2 << endl;//Para num2 mayor que num1 y num3
            }else {
                cout << "El numero mayor es: " << num3 << endl;//Para num3 mayor que num1 y num2
            }
        }
        return 0;
    }