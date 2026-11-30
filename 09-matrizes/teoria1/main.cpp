#include "Vetor/Vetor.h"
#include "VetorFlex/VetorFlex.h"
#include "Matriz2D/Matriz2D.h"
#include "MatrizLin/MatrizLin.h"
int main(){
  /*
  // === Vetor ===
  Vetor v(60);

  for(int i = 0; i < 60; i++)
    v.set(i, i+1);
  
  for(int i = 0; i < 60; i++)
    std::cout << v.get(i) << " ";
  */

  /*
  // === Vetor c/ indices flexíveis ===
  VetorFlex v(10, 20);
  for(int i = 10; i < 20; i++) {
    v.set(i, i - 10);
  }

  for(int i = 10; i < 20; i++) {
    std::cout << v.get(i) << " ";
  }
  */

  // === Matriz Bidimensional ===
  /*
  Matriz2D m(5, 5);
  for(int i = 0; i < 5; i++)
    for(int j = 0; j < 5; j++){
      int val;
      std::cin >> val;
      m.set(i, j, val);
    }
  */
  // === Matriz Representação Linear ===
  int m = 7, n = 11;
  MatrizLin mat(m, n);
  for(int i = 0; i < m; i++)
    for(int j = 0; j < n; j++){
      int val = j + n*i;
      mat.set(i, j, val);
    }
  for (int i = 0; i < m; i++){
    for(int j = 0; j < n; j++){
      int val = mat.get(i, j) ;
      std::cout << val << "\t";
    }
      std::cout << std::endl;
  }
}