#ifndef MATRIZLIN_H
#define MATRIZLIN_H
#include <iostream>

class MatrizLin{
public:
  MatrizLin(int m, int n);
  ~MatrizLin();

  int get(int i, int j);
  void set(int i, int j, int val);

private:
  int nl, nc;
  int *vet;

  int detInd(int i, int j);
};

#endif