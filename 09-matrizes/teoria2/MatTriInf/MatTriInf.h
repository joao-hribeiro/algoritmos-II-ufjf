#ifndef MATTRIINF_H
#define MATTRIINF_H
#include <iostream>

class MatTriInf{
public:
  MatTriInf(int ordem);
  ~MatTriInf();

  int get(int i, int j);
  void set(int i, int j, int val);

private:
  int n; //Ordem da matri
  int *vet;

  bool verifica(int i, int j);
  int detInd(int i, int j);
};

#endif