#ifndef MATRIZLIN_H_INCLUDED
#define MATRIZLIN_H_INCLUDED

class MatrizLin
{
  private:
    int nl, nc; // numero de linhas e colunas
    int *vet; // vetor de tamanho nl*nc
    int detInd(int i, int j);
  public:
    MatrizLin(int mm, int nn);
    ~MatrizLin();
    void set(int i, int j, int val);
    int get(int i, int j);
    void imprime();
    int maior();
    MatrizLin* transposta();
};

#endif // MATRIZLIN_H_INCLUDED
