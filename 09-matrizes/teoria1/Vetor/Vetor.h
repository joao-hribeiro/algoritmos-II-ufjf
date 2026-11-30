#ifndef VETOR_H
#define VETOR_H
#include <iostream>

// Vetor (matriz unidimensional) de inteiros
class Vetor {
public:
  Vetor(int tam);
  ~Vetor();
  int get(int i);
  void set(int i, int val);
  
private:
  int n;
  int *vet;
  bool verify(int i);
};


#endif