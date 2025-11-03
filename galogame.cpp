#include <iostream>
using namespace std;

struct jogoGalo {
    char a;   // 'X', 'O' ou ' '
    bool b;   // true se a posição estiver ocupada
};

// funcao para imprimir o tabuleiro
void imprimir(jogoGalo t[3][3]) {
    cout << "\n";
    for(int i = 0; i < 3; i++) {
        cout << " " << t[i][0].a << " | " << t[i][1].a << " | " << t[i][2].a << "\n";
        if(i < 2) cout << "---+---+---\n";
    }
    cout << "\n";
}

// funcao para inicializar o tabuleiro
void inicializar(jogoGalo t[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            t[i][j].a = ' ';
            t[i][j].b = false;
        }
    }
}

// funcao para fazer uma jogada
bool jogar(jogoGalo t[3][3], int linha, int coluna, char jogador) {
    if(linha < 0 || linha > 2 || coluna < 0 || coluna > 2) return false;
    if(t[linha][coluna].b) return false;

    t[linha][coluna].a = jogador;
    t[linha][coluna].b = true;
    return true;
}

int main() {
    jogoGalo tabuleiro[3][3];
    inicializar(tabuleiro);

    char jogador = 'X';
    int linha, coluna;

    while(true) {
        imprimir(tabuleiro);

        cout << "Jogador " << jogador << " Escolha linha e coluna (0-2): ";
        cin >> linha >> coluna;

        if(!jogar(tabuleiro, linha, coluna, jogador)) {
            cout << "Jogada inválida! Tente novamente.\n";
            continue;
        }

        // alterna jogador
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    return 0;
}
