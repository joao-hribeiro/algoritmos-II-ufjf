#include "Vetor.h"

Vetor::Vetor(int tam){
  n = 0;
  if(tam > 0)
    n  = tam;
  
  vet = new int[n];

  for(int i = 0; i < n; i++)
    vet[i] = 0;
}

Vetor::~Vetor(){
  delete [] vet;
}

bool Vetor::verify(int i){
  return (i >= 0 && i <= n-1);
}

int Vetor::get(int i){
  if(verify(i)){
    return *(vet + i);
  } else {
    std::cout << "indice invalido";
    exit(1);
  }
}

void Vetor::set(int i, int val){
  if(verify(i)){
    vet[i] = val;
  } else {
    std::cout << "indice invalido";
  }
}