#include <iostream>
#include "Aluno.h"
#include "Prova.h"

using namespace std;

int main()
{
    cout << "ALGORITMOS II - AULA PRATICA 11\n" << endl;

    // ------------------------------------------------------------------------
    // EXERCICIO 1
    // ------------------------------------------------------------------------
    Aluno a("Carlos", "202365123AB");
    a.setIdade(18);

    // leitura das notas do aluno
    a.leNotas();
    // calculo da media do aluno
    double m = a.calculaMedia();

    cout << "Media do aluno: " << m << endl;

    // ------------------------------------------------------------------------
    // EXERCICIO 3
    // ------------------------------------------------------------------------

    cout << "Nome: " << a.getNome() << "\n";
    cout << "Matricula: " << a.getMatricula() << "\n";
    cout << "Idade: " << a.getIdade() << "\n";

    // ------------------------------------------------------------------------
    // EXERCICIO 5
    // ------------------------------------------------------------------------
    a.leFreq();

    // ------------------------------------------------------------------------
    // EXERCICIO 6
    // ------------------------------------------------------------------------

    a.printRel();

    // ------------------------------------------------------------------------
    // EXERCICIO 7
    // ------------------------------------------------------------------------

    Prova p(3);
    p.leNotas();
    p.calculaNotaFinal();

    cout << "Nota final: " << p.obtemNotaFinal() << "\n";

    return 0;
}
