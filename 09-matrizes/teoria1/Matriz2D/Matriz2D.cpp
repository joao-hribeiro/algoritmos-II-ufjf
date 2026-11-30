#include "Matriz2D.h"

Matriz2D::Matriz2D(int m, int n){
  nl = m;
  nc = n;

  mat = new int* [nl];

  for(int i = 0; i < nl; i++){
    mat[i] = new int [nc];
  }
}

Matriz2D::~Matriz2D(){
  for(int i = 0; i < nl; i++)
    delete [] mat[i];
  delete [] mat;
}

bool Matriz2D::verifica(int i, int j){
  return (i >= 0 && i < nl) && (j >= 0 && j < nc);
}

int Matriz2D::get(int i, int j){
  if(verifica(i, j)){
    return mat[i][j];
  } else {
    std::cout << "Erro: indice invalido" << "\n";
    exit(1);
  }
}

void Matriz2D::set(int i, int j, int val){
  if(verifica(i, j)){
    mat[i][j] = val;
  } else {
    std::cout << "Erro: indice invalido" << "\n";
  }
}