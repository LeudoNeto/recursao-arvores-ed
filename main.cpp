#include <iostream>
#include <string>
using namespace std;

string inverter(string s) {
    if (s.empty()) return "";
    return inverter(s.substr(1, s.length() - 1)) + s[0];
}

int maximo(int* numeros, int tamanho) {
    if (tamanho == 1) return numeros[0];
    int atual = numeros[0];
    int resto = maximo(numeros+1, tamanho-1);
    if (atual > resto) return atual;
    return resto;
}

int soma(int* numeros, int tamanho) {
    if (tamanho == 1) return numeros[0];
    return soma(numeros+1, tamanho-1) + numeros[0];
}

int main() {
    string texto = "recursao";
    cout << "Original: " << texto << endl;
    cout << "Invertida: " << inverter(texto) << endl;

    int v[] = {3, 7, -2, 10, 5};
    int n = sizeof(v) / sizeof(v[0]);
    cout << "\nArray: ";
    for (int i = 0; i < n; i++) cout << v[i] << " ";
    cout << endl;
    cout << "Máximo: " << maximo(v, n) << endl;
    cout << "Soma: " << soma(v, n) << endl;

    return 0;
}