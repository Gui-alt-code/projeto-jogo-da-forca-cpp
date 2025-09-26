// Compile com: g++ -mconsole forca.cpp -o forca -std=c++11
// Isso ativa o modo C++11, necessário para o uso do "for (char letra : palavra_secreta)", entre outros recursos modernos.

#include <iostream>
#include <string>      // Para usar o tipo string
#include <map>         // Para usar map (dicionário)
#include <vector>      // Para usar vetores dinâmicos (std::vector)
#include <fstream>     // Para leitura e escrita em arquivos
#include <ctime>       // Para gerar números aleatórios com base no tempo
#include <cstdlib>     // Para funções como rand() e exit()

using namespace std;

// --------------------------- VARIÁVEIS GLOBAIS ---------------------------

string palavra_secreta = "MELANCIA";        // Palavra a ser adivinhada
map<char, bool> chutou;                     // Armazena letras chutadas (letra -> true/false)
vector<char> chutes_errados;                // Armazena letras erradas

// --------------------------- FUNÇÕES AUXILIARES ---------------------------

// Verifica se o chute existe na palavra
bool letra_existe(char chute) {
    for(char letra : palavra_secreta) {
        if(chute == letra) {
            return true;
        }
    }
    return false;
}

// Verifica se o jogador ainda não acertou todas as letras
bool nao_acertou() {
    for(char letra : palavra_secreta) {
        if(!chutou[letra]) {
            return true; // Ainda tem letras não acertadas
        }
    }
    return false; // Todas as letras foram acertadas
}

// Verifica se o jogador ainda não errou 5 vezes
bool nao_enforcou() {
    return chutes_errados.size() < 5;
}

// Imprime o cabeçalho do jogo
void imprime_cabecalho() {
    cout << "*****************************" << endl;
    cout << "******* Jogo da Forca *******" << endl;
    cout << "*****************************" << endl << endl;
}

// Mostra as letras erradas que o jogador já tentou
void imprime_erros() {
    cout << "Chutes errados: ";
    for(char letra : chutes_errados) {
        cout << letra << " ";
    }
    cout << endl;
}

// Mostra a palavra secreta com as letras adivinhadas e "_" nas posições ainda não descobertas
void imprime_palavra() {
    for(char letra : palavra_secreta) {
        if(chutou[letra]) {
            cout << letra << " ";
        } else {
            cout << "_ ";
        }
    }
    cout << endl;
}

// Lê o chute do jogador, verifica se acertou ou errou, e atualiza os vetores
void chuta() {
    cout << "Seu chute: ";
    char chute;
    cin >> chute;

    chutou[chute] = true; // Marca a letra como chutada

    if(letra_existe(chute)) {
        cout << "Você acertou! Seu chute está na palavra." << endl;
    } else {
        cout << "Você errou! Seu chute não está na palavra." << endl;
        chutes_errados.push_back(chute); // Adiciona à lista de erros
    }

    cout << endl;
}

// Lê a lista de palavras do arquivo "palavras.txt"
vector<string> le_arquivo() {
    ifstream arquivo;
    arquivo.open("palavras.txt");

    if (arquivo.is_open()) {
        int quantidade_palavras;
        arquivo >> quantidade_palavras; // Lê o número de palavras
        arquivo.ignore(); // Ignora o '\n' após o número

        vector<string> palavras_do_arquivo;

        for(int i = 0; i < quantidade_palavras; i++) {
            string palavra_lida;
            arquivo >> palavra_lida;
            palavras_do_arquivo.push_back(palavra_lida);
        }

        arquivo.close();
        return palavras_do_arquivo;

    } else {
        cout << "Não foi possível acessar o banco de palavras." << endl;
        exit(0); // Encerra o programa com erro
    }
}

// Sorteia uma palavra aleatória da lista lida do arquivo
void sorteia_palavra() {
    vector<string> palavras = le_arquivo();

    srand(time(0)); // Inicializa semente aleatória
    int indice_sorteado = rand() % palavras.size(); // Sorteia índice válido

    palavra_secreta = palavras[indice_sorteado];
}

// Salva a lista de palavras no arquivo "palavras.txt"
void salva_arquivo(vector<string> nova_lista) {
    ofstream arquivo;
    arquivo.open("palavras.txt");

    if(arquivo.is_open()) {
        arquivo << nova_lista.size() << endl;

        for(string palavra : nova_lista) {
            arquivo << palavra << endl;
        }

        arquivo.close();
    } else {
        cout << "Não foi possível acessar o banco de palavras." << endl;
        exit(0);
    }
}

// Adiciona uma nova palavra ao arquivo
void adiciona_palavra() {
    cout << "Digite a nova palavra, usando letras maiúsculas." << endl;
    string nova_palavra;
    cin >> nova_palavra;

    vector<string> lista_palavras = le_arquivo();
    lista_palavras.push_back(nova_palavra);

    salva_arquivo(lista_palavras);
}

// --------------------------- FUNÇÃO PRINCIPAL ---------------------------

int main() {
    imprime_cabecalho();    // Exibe o cabeçalho do jogo

    sorteia_palavra();      // Escolhe uma palavra aleatória do arquivo

    // Loop principal do jogo
    while(nao_acertou() && nao_enforcou()) {
        imprime_erros();    // Mostra chutes errados
        imprime_palavra();  // Mostra palavra com letras já descobertas
        chuta();            // Lê chute do jogador
    }

    // Fim do jogo
    cout << "Fim de jogo!" << endl;
    cout << "A palavra secreta era: " << palavra_secreta << endl;

    if(nao_acertou()) {
        cout << "Você perdeu! Tente novamente!" << endl;
    } else {
        cout << "Parabéns! Você acertou a palavra secreta!" << endl;

        // Pergunta se o jogador quer adicionar uma nova palavra
        cout << "Você deseja adicionar uma nova palavra ao banco? (S/N) ";
        char resposta;
        cin >> resposta;

        if(resposta == 'S') {
            adiciona_palavra(); // Adiciona palavra ao arquivo
        }
    }
}
