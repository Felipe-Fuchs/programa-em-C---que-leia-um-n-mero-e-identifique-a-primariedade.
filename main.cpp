#include<iostream>
using namespace std;

//Faz o calculo e retorna verdadeiro ou falso
bool verificaPrimo(int numero){
  if (numero <= 1){
    return false;
  }

  for (int i = 2; i < numero; i++){
      if (numero % i == 0){
          return false;
      }
  }

  return true;
}

//Retorno do resultado
void imprimeResultado(bool ePrimo){
  if (ePrimo){
      cout << "primo" << endl;
  } else {
      cout << "nao primo" << endl;
  }
}

int main (){
    int num;

    cout << "Digite um numero: "; //Digitar um numero
    cin >> num; // Receber o valor digitado

    bool resultado = verificaPrimo (num);

    imprimeResultado(resultado);

    return 0;
}