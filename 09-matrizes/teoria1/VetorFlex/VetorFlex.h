#ifndef VETORFLEX_H
#define VETORFLEX_H
#include <iostream>

class VetorFlex{
private:
  int n; //tamanho do vetor
  int *vet; //array que armazena os itens
  int c, f; //limites superior e inferior

  int detInd(int i); // Checa a validade do intervalo e retorna o correspondende em [0, n-1]

public:
  VetorFlex(int cc, int ff);
  ~VetorFlex();
  void set(int i, int val);
  int get(int i);
};

#endif