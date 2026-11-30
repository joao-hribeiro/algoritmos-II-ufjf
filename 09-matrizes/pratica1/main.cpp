#include <iostream>
#include "MatrizLin.h"

using namespace std;

bool isSymmetric(int n, MatrizLin &m){
    for(int i = 0; i < n; i++)
        for(int j = i+1; j < n; j++)
            if(m.get(i,j) != m.get(j, i)) 
                return false;
    return true;
}

int main()
{
    int m = 8, n = 8;
    MatrizLin mat(m, n);

    for(int i = 0; i < m; i++)
        for(int j = i; j < n; j++)
        {
            int val = j + n*i; /// sequencia numerica espelhada pela diagonal principal
            mat.set(i, j, val);
            mat.set(j, i, val);
        }

    mat.imprime();

    cout << (isSymmetric(n, mat) ? "É simétrica" : "Não é simétrica") << endl;

    cout << "Maior elemento: " << mat.maior() << endl;

    cout << "\nMatriz 2x3:" << endl;
    MatrizLin mat2(2, 3);
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 3; j++)
            mat2.set(i, j, j + 3*i);

    mat2.imprime();

    cout << "\nTransposta 3x2:" << endl;
    MatrizLin *trans = mat2.transposta();
    trans->imprime();
    delete trans;

    return 0;
}
