# 🚢 Jogo de Batalha Naval em C

Bem-vindo ao **Batalha Naval**, um jogo clássico de estratégia implementado em linguagem C para ser jogado diretamente no seu terminal (linha de comando)!

Neste jogo, você joga contra o computador. A máquina posicionará secretamente uma frota de navios de vários tamanhos em um tabuleiro de 10x10. O seu objetivo é adivinhar as coordenadas e destruir toda a frota inimiga com o menor número de tentativas possível.

---

## 🎮 Como o Jogo Funciona

### O Tabuleiro e Coordenadas
O tabuleiro é uma grade quadrada de **10x10 posições**:
* **Linhas:** Identificadas por letras de **A** a **J**.
* **Colunas:** Identificadas por números de **1** a **10**.

Cada célula do tabuleiro é representada por um símbolo que mostra o status do seu ataque:
* `~` (Água): Célula desconhecida que você ainda não atacou.
* `O` (Erro): Você atirou nesta posição, mas só havia água.
* `X` (Acerto): Parabéns! Você atingiu uma parte de um navio inimigo.

### A Frota Inimiga
Existem **5 navios** ocultos no total, ocupando **17 posições** no tabuleiro:
* 🚢 **1 navio** de tamanho 2 (ocupa 2 células)
* 🚢 **2 navios** de tamanho 3 (cada um ocupa 3 células)
* 🚢 **1 navio** de tamanho 4 (ocupa 4 células)
* 🚢 **1 navio** de tamanho 5 (ocupa 5 células)

O jogo termina vitorioso assim que você conseguir somar **17 acertos** (derrubar todas as partes de todos os navios).

---

## 🚀 Como Rodar o Jogo

Existem duas formas principais de iniciar o jogo no seu computador: rodando o arquivo executável já pronto (apenas para Windows) ou compilando o código diretamente do zero (Windows, Linux e macOS).

### Opção 1: Rodar o Executável Pronto (Apenas Windows - Mais Fácil)
Se você está no Windows, o jogo já vem pré-compilado!
1. Abra o **PowerShell** ou o **Prompt de Comando (CMD)** do Windows.
2. Navegue até a pasta onde os arquivos do jogo estão salvos. (Exemplo: `cd C:\caminho\para\a\pasta\batalha-naval`).
3. Digite o seguinte comando e pressione Enter:
   ```powershell
   ./batalhaNaval.exe
   ```

---

### Opção 2: Compilar e Rodar do Zero (Qualquer Sistema Operacional)
Se você deseja compilar o código fonte ou se está no Linux/macOS, você precisará de um compilador de C (como o **GCC**) instalado na sua máquina.

#### Passos para compilar:
1. Abra o seu terminal de preferência.
2. Vá até a pasta do projeto.
3. Digite o comando de compilação abaixo e pressione Enter:
   ```bash
   gcc batalhaNaval.c jogo.c -o batalhaNaval.exe
   ```

#### Passos para rodar:
* **No Windows:**
  ```powershell
  ./batalhaNaval.exe
  ```
* **No Linux / macOS:**
  ```bash
  ./batalhaNaval.exe
  ```

#### Utilizando o Makefile (Se tiver o utilitário `make` instalado):
Se você possui o utilitário `make`, pode compilar e rodar com comandos simples:
* **Compilar:** `make`
* **Compilar e Rodar:** `make run`
* **Limpar executável antigo:** `make clean`

---

## 🕹️ Instruções Passo a Passo de Jogo

1. Ao iniciar o jogo, você verá uma tela de boas-vindas com o menu:
   * Digite `1` e pressione Enter para **iniciar**.
   * Digite `0` e pressione Enter para **sair**.
2. O jogo exibirá algumas instruções básicas. Leia e pressione Enter para continuar.
3. A cada rodada, o tabuleiro atualizado será impresso na tela.
4. O jogo solicitará uma coordenada. Digite a letra da linha e o número da coluna juntos (por exemplo: `A5` ou `J10`) e pressione Enter.
5. O jogo informará se você acertou ou errou, e atualizará o tabuleiro.
6. Continue jogando até destruir todas as embarcações! Ao vencer, o jogo mostrará a quantidade de tentativas que você precisou para ganhar e perguntará se você quer jogar novamente.

---

## 📁 Estrutura de Arquivos do Projeto

Para quem tiver interesse em entender a programação por trás do jogo:
* `batalhaNaval.c`: Contém a função principal (`main`) e gerencia o fluxo geral do jogo (menus, loops de rodadas e condições de vitória).
* `jogo.c`: Contém a implementação prática das funções do jogo, como a lógica para gerar os barcos no tabuleiro de forma aleatória e sem colisões, a validação de inputs e a impressão visual do tabuleiro.
* `jogo.h`: Arquivo de cabeçalho com as definições, importações de bibliotecas necessárias e protótipos de funções.
* `Makefile`: Arquivo de configuração de compilação automatizada.

---

## 👥 Equipe

* Caique Assuncao
* Henrique Veloso
* João Caldas
* Luis Felix
* Pedro Costa
* Pedro Henrique
* Renato Camara
* Tarcisio Wanderley
