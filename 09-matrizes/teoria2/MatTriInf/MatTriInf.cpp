#include "MatTriInf.h"

MatTriInf::MatTriInf(int ordem){
  n = ordem;
  int tam = n*(n+1) / 2;
  vet = new int[tam];
}

MatTriInf::~MatTriInf(){
  delete [] vet;
}

bool MatTriInf::verifica(int i, int j){
  return (i >= 0 && i < n && j >= 0 && j < n);
}

int MatTriInf::detInd(int i, int j) {
    return i*(i+1)/2 + j;
}

int MatTriInf::get(int i, int j){
  if(verifica(i, j)){
    return (i >= j) ? vet[detInd(i, j)] : 0;
  } else {
    std::cout << "Indíce inválido!\n";
    exit(1);
  }
}

void MatTriInf::set(int i, int j, int val){
  if(verifica(i, j)){
    if(i >= j){
      vet[detInd(i, j)] = val;
    } else {
      std::cout << "Índice fora da parte triangular inferior\n";
    }
  } else {
    std::cout << "Indíce inválido!\n";
  }
}