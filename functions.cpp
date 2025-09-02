#include <iostream>
#include <cstdlib>
#include <fstream>
#include <windows.h>
#include <string>
using namespace std;

void limparTela() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

void mostrarArquivo(const string& nomeArquivo) {
    ifstream arquivo(nomeArquivo);
    if (!arquivo.is_open()) {
        cout << "Erro ao abrir arquivo " << nomeArquivo << endl;
        return;
    }

    string linha;
    while (getline(arquivo, linha)) {
        cout << linha << endl;
        Sleep(20);
    }

    arquivo.close();
}

void Colas() {
    int optionColas;
    bool sairColas = false;

    while (!sairColas) {
        limparTela();
        cout << "===== MENU COLAS =====\n";
        cout << "1- Comandos do Git\n";
        cout << "2- Comandos GCC/GPP\n";
        cout << "3- Comandos Linux/Unix\n";
        cout << "Digite a opcao desejada: ";
        cin >> optionColas;

        if (optionColas < 1 || optionColas > 3) { //verificação de validade do input optionColas
            cout << "Opcao invalida! Pressione enter para digitar novamente...";
            cin.ignore(); // limpa o buffer
            cin.get();    // espera enter
            continue;     // volta ao inicio do loop
        }

        limparTela();
        switch (optionColas) {
            case 1: mostrarArquivo("Colas/git.txt"); break;
            case 2: mostrarArquivo("Colas/compiladores.txt"); break;
            case 3: mostrarArquivo("Colas/linux.txt"); break;
        }

        int retorno; // menu de retorno
        cout << "\n===== MENU DE RETORNO =====\n";
        cout << "1- Voltar para o menu de colas\n";
        cout << "2- Voltar para o menu principal\n";
        cout << "Digite a opcao: ";
        cin >> retorno;

        if (retorno == 1) {
            continue; // volta para o menu de colas
        } else if (retorno == 2) {
            sairColas = true; // sai do menu de colas e volta para o principal
        } else {
            cout << "Opcao invalida! Retornando para o menu principal...";
            sairColas = true;
        }
    }
}

void Formulas() {
    int optionFormulas;
    bool sairFormulas = false;

    while(!sairFormulas) {
        limparTela();
        cout << "===== MENU DE FORMULAS =====\n";
        cout << "1- Geometria analitica e algebra linear\n";
        cout << "2- Calculo\n";
        cout << "3- Formulas gerais\n";
        cout << "Digite a opcao desejada: ";
        cin >> optionFormulas;

        if (optionFormulas < 1 || optionFormulas > 3) { //verificação de validade do input optionFormulas
            cout << "Opcao invalida! Pressione enter para digitar novamente...";
            cin.ignore(); // limpa o buffer
            cin.get();    // espera enter
            continue;     // volta ao inicio do loop
        }

        limparTela();
        switch (optionFormulas) {
        case 1: mostrarArquivo("Formulas/gaal.txt"); break;
        case 2: mostrarArquivo("Formulas/calculo.txt"); break;
        case 3: mostrarArquivo("Formulas/gerais.txt"); break;
        }

        int retorno; // menu de retorno
        cout << "\n===== MENU DE RETORNO =====\n";
        cout << "1- Voltar para o menu de formulas\n";
        cout << "2- Voltar para o menu principal\n";
        cout << "Digite a opcao: ";
        cin >> retorno;

        if (retorno == 1) {
            continue; // volta para o menu de fórmulas
        } else if (retorno == 2) {
            sairFormulas = true; // sai do menu de fórmulas e volta para o principal
        } else {
            cout << "Opcao invalida! Retornando para o menu principal...";
            sairFormulas = true;
        }
    }

}

int main() {
    Formulas();
    system("pause");
    return 0;
}