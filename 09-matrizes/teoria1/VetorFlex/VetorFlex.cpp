#include "VetorFlex.h"

VetorFlex::VetorFlex(int cc, int ff){
  if(cc <= ff){
    c == cc;
    f == ff;
    n = f - c + 1;
    vet = new int[n];
  }
}

VetorFlex::~VetorFlex(){
  delete [] vet;
}

int VetorFlex::detInd(int i){
  if(c <= i && f >= i)
    return i - c;
  else
    return -1;
}

int VetorFlex::get(int i){
  int k = detInd(i);
  if(k != -1){
    return vet[k];
  } else {
    std::cout << "Indice Invalido: get" << "\n";
    exit(1);
  }
}

void VetorFlex::set(int i, int val){
  int k = detInd(i);
  if(k != -1){
    vet[k] = val;
  } else {
    std::cout << "Indice Invalido: get" << "\n";
  }
}