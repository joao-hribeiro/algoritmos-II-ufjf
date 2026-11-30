#include <iostream>
#include <cstdlib>

#include "MatrizLin.h"

using namespace std;

MatrizLin::MatrizLin(int mm, int nn)
{
    nl = mm;
    nc = nn;
    vet = new int[nl*nc];
}

MatrizLin::~MatrizLin()
{
    delete [] vet;
}

int MatrizLin::detInd(int i, int j)
{
    if(i >= 0 && i < nl && j >= 0 && j < nc)
        return nc*i + j;
    else
        return -1;
}

int MatrizLin::get(int i, int j)
{
    int k = detInd(i, j);
    if(k != -1)
        return vet[k];
    else
    {
        cout << "ERRO: Indice invalido!" << endl;
        exit(1);
    }
}

void MatrizLin::set(int i, int j, int val)
{
    int k = detInd(i, j);
    if(k != -1)
        vet[k] = val;
    else
        cout << "ERRO: Indice invalido!" << endl;
}

void MatrizLin::imprime(){
    for(int i = 0; i < nl; i++){
        for(int j = 0; j < nc; j++){
            cout << get(i, j) << "\t";
        }
        cout << endl;
    }
}

int MatrizLin::maior(){
    int maior = vet[0];
    for(int i = 1; i < nl*nc; i++)
        if(vet[i] > maior) maior = vet[i];
    
    return maior;
}

MatrizLin* MatrizLin::transposta(){
    MatrizLin *t = new MatrizLin (nc, nl);
    for(int i = 0; i < nl; i++)
        for(int j = 0; j < nc; j++)
            t->set(j, i, get(i, j));
    return t;
}