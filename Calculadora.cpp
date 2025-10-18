#include <iostream>
using namespace std;

int main() {
    float num1, num2, resultado;
    int opcao;

    cout << "===== CALCULADORA SIMPLES =====" << endl;
    cout << "Digite o primeiro valor: ";
    cin >> num1;

    cout << "Digite o segundo valor: ";
    cin >> num2;

    cout << "\nEscolha uma opcao:" << endl;
    cout << "1. Soma" << endl;
    cout << "2. Subtracao" << endl;
    cout << "3. Multiplicacao" << endl;
    cout << "4. Divisao" << endl;
    cout << "Opcao: ";
    cin >> opcao;

    switch (opcao) {
        case 1:
            resultado = num1 + num2;
            cout << "\nResultado da soma: " << resultado << endl;
            break;
        case 2:
            resultado = num1 - num2;
            cout << "\nResultado da subtracao: " << resultado << endl;
            break;
        case 3:
            resultado = num1 * num2;
            cout << "\nResultado da multiplicacao: " << resultado << endl;
            break;
        case 4:
            if (num2 != 0)
                resultado = num1 / num2;
            else {
                cout << "\nErro: divisao por zero!" << endl;
                return 0;
            }
            cout << "\nResultado da divisao: " << resultado << endl;
            break;
        default:
            cout << "\nOpcao invalida!" << endl;
            break;
    }

    cout << "\nPrograma finalizado." << endl;
    return 0;
}
