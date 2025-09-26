# 🌟 Jogo da Forca em C++

# 📋 Descrição:

Este é um jogo da forca simples, desenvolvido em C++ como parte do curso "C++: Conhecendo a linguagem e a STL" da Alura. O jogo permite que o jogador tente adivinhar uma palavra secreta, com um número limitado de tentativas.

## 🔧 Ferramentas e Tecnologias Utilizadas:

*   **Linguagem de Programação:** C++
*   **IDE:** [Sua IDE preferida] (por exemplo, Visual Studio Code, Code::Blocks, etc.)
*   **Compilador:** GCC (ou outro compilador C++ compatível)
*   **STL (Standard Template Library):** Utilizada para manipulação de strings e vetores.

**Bibliotecas Utilizadas:**

*   **iostream:** Para entrada e saída de dados (ex: `cout`, `cin`).
*   **string:** Para manipulação de strings.
*   **vector:** Para armazenar a lista de palavras.
*   **fstream:** Para leitura e escrita de arquivos.
*   **cstdlib:** Para gerar números aleatórios e outras funções utilitárias.

## ❓ Funcionalidades:

*    📕 **Banco de Palavras:** O jogo lê as palavras de um arquivo de texto chamado "palavras.txt".
*    📔 **Seleção Aleatória:** A palavra secreta é selecionada aleatoriamente a partir do banco de palavras.
*    🔬 **Controle de Tentativas:** O jogador tem um número limitado de tentativas para adivinhar a palavra.
*    🏃 **Feedback:** O jogo informa ao jogador se ele acertou ou errou uma letra, e quantas tentativas restam.
*    🔉 **Adição de Palavras:** Após vencer, o jogador tem a opção de adicionar novas palavras ao banco.
*    😁 **Interface:** O jogo interage com o jogador através do console.

# ✅ Pré-requisitos:

Você precisa de um compilador C++ instalado, como o g++.

# 🔧 Como Testar o Código:

1) Em primeiro lugar, abra o Prompt de Comando de seu computador e certifique-se que está na pasta do projeto, por meio do seguinte código:





   `C:\Users\SeuUsuario>"C:\Users\guilh\OneDrive\Área de Trabalho\Jogo-da-forca-C++"`




   Exemplo do código acima em meu Prompt de Comando:




   `C:\Users\guilh\OneDrive\Área de Trabalho\Jogo-de-adivinhacao-C++>cd "C:\Users\guilh\OneDrive\Área de Trabalho\Jogo-da-forca-C++"`




2) Após isso, compile o código por meio do comando a seguir:




   `g++ -mconsole jogo_da_forca.cpp -o jogo_da_forca -std=c++11`




   Exemplo do código acima em meu Prompt de Comando:




   `C:\Users\guilh\OneDrive\Área de Trabalho\Jogo-da-forca-C++>g++ -mconsole jogo_da_forca.cpp -o jogo_da_forca -std=c++11`




3) Posteriormente, digite o código a seguir no terminal e aproveite o jogo!




   `jogo_da_forca`




    Exemplo do código acima em meu Prompt de Comando:




   `C:\Users\guilh\OneDrive\Área de Trabalho\Jogo-da-forca-C++>jogo_da_forca`





# 🎮 Jogando:

1. **Palavra secreta aleatória:**
   - O jogo sorteia uma palavra secreta de um **arquivo de texto** chamado `palavras.txt`.
   - Este arquivo deve estar no mesmo diretório do programa e conter uma lista de palavras em letras maiúsculas.
   - A primeira linha do arquivo indica quantas palavras existem no banco.

2. **Chutando letras:**
   - Em cada rodada, você deve digitar **uma letra**.
   - O jogo informa se a letra está ou não na palavra secreta.

3. **Exibição da palavra:**
   - A palavra secreta é mostrada com **letras descobertas e traços** (`_`) nas posições ainda não reveladas.

4. **Erros:**
   - Se você errar, a letra será exibida na lista de **chutes errados**.
   - Você pode errar até **4 vezes**. No **5º erro**, o jogo termina com derrota.

---

### 🏆 Vitória

Você vence o jogo se descobrir todas as letras **antes de cometer 5 erros**.

Ao vencer:

- A palavra completa será exibida.
- Você será perguntado se deseja **adicionar uma nova palavra** ao banco de palavras (`palavras.txt`).

Se digitar `S`, será solicitado que insira a nova palavra **em letras maiúsculas**, e ela será salva automaticamente no banco.

---

### 💀 Derrota

Se você errar **5 letras**, o jogo termina, e você perde.

- O jogo revela a **palavra secreta**.
- Você poderá tentar novamente executando o programa de novo.

# 📄 Licença

Este projeto é de livre uso para fins educacionais. Sinta-se à vontade para modificar, adaptar ou expandir!
