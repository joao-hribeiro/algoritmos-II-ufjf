#include "MatTriInf/MatTriInf.h"

int main() {
    int n = 4;
    MatTriInf mat(n);

    int val = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            mat.set(i, j, val++);
        }
    }

    std::cout << "Matriz triangular inferior (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            std::cout << mat.get(i, j) << "\t";
        }
        std::cout << "\n";
    }

    return 0;
}
