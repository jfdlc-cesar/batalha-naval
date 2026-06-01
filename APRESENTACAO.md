Programação Imperativa e Funcional (PIF)
CESAR School

Projeto
Batalha Naval (Jogo em C)
___
Grupo 1

Membros da Equipe:
- Caique Assuncao
- Henrique Veloso
- João Caldas
- Luis Felix
- Pedro Costa
- Pedro Henrique
- Renato Camara
- Tarcisio Wanderley

---

# Documentação do Projeto

## Estrutura do Projeto

1. **Introdução**
   - Apresentação do projeto e contexto do problema.
   - Breve explicação sobre a motivação para criar o jogo.
2. **Definição do Problema**
   - Problemas enfrentados no desenvolvimento.
3. **Metodologia e Ferramentas Utilizadas**
   - Estrutura da plataforma e funcionalidades principais.
   - Softwares e tecnologias utilizadas no desenvolvimento.
   - Ferramentas para controle de backlog e versionamento de código.
4. **Plano de Ação e Cronograma**
   - Principais etapas do projeto, desde a pesquisa até o desenvolvimento.
   - Roadmap detalhado com entregáveis e responsáveis.
5. **Conclusão e Próximos Passos**
   - Visão futura da plataforma.

---

## 1. Introdução

O projeto **Batalha Naval** surge como uma aplicação prática e interativa dos conceitos de Programação Imperativa e Funcional (PIF) na linguagem C. O objetivo é desenvolver um jogo clássico de estratégia em linha de comando, para ser jogado diretamente no terminal, onde o jogador enfrenta a inteligência do computador.

A motivação para criar o jogo reside na oportunidade de aplicar de maneira lúdica fundamentos essenciais da programação, como lógicas de matrizes bidimensionais, manipulação de entrada/saída de dados, estruturação e modularização de código (separação de responsabilidades em arquivos `.c` e `.h`) e uso de estruturas de repetição e controle. O jogo serve para consolidar o aprendizado teórico da disciplina, transformando-o em um produto funcional.

## 2. Definição do Problema

Durante o desenvolvimento do jogo Batalha Naval em C, os principais desafios e problemas técnicos enfrentados envolveram:

- A geração e posicionamento aleatório da frota de navios (de tamanhos variados) em uma matriz 10x10, garantindo o cálculo preciso para que os navios não se sobreponham (colisões) e não ultrapassem as bordas do tabuleiro, independentemente de estarem na horizontal ou vertical.
- A implementação de uma interface limpa em linha de comando (CLI), atualizando visualmente o tabuleiro a cada rodada e mantendo a experiência do usuário fluida e de fácil compreensão.
- O tratamento robusto e validação contínua das entradas do usuário (coordenadas como `A5` ou `J10`) para evitar falhas ou encerramento inesperado do programa devido a *inputs* mal formatados ou fora das dimensões do tabuleiro.

## 3. Metodologia e Ferramentas Utilizadas

Para a gestão e execução do projeto, adotamos práticas adaptadas para o contexto acadêmico e de rápida iteração:

- **Estrutura da plataforma:** Jogo em modo texto (CLI) utilizando um tabuleiro 10x10. Funcionalidades principais incluem a interpretação de coordenadas (A-J, 1-10) e feedback visual imediato de acertos (`X`), erros na água (`O`) e áreas não exploradas (`~`).
- **Softwares e tecnologias utilizadas:** Linguagem C (padrão estruturado e procedural), compilador **GCC** para tradução do código-fonte e o utilitário **Make** (através de um `Makefile`) para automatização e facilitação do processo de compilação nos diferentes sistemas operacionais.
- **Ferramentas:**
  - **WhatsApp:** Utilizado para gerenciamento da comunicação diária, controle do backlog e distribuição rápida de tarefas.
  - **GitHub:** Plataforma central para controle de versão, gestão do código-fonte, backup e integração do trabalho colaborativo de toda a equipe.
  - **IDEs / Editores de Código:** Ferramentas como VSCode, CLion ou similares para a escrita, edição e depuração do código.

## 4. Plano de Ação e Cronograma

O desenvolvimento seguiu quatro fases principais orientadas aos prazos da disciplina:

| Fase | Atividade | Duração Estimada |
| :--- | :--- | :--- |
| **1. Planejamento** | Definição das regras do jogo, arquitetura do projeto em C (divisão de arquivos `.c` e `.h`) e estruturação de dados (matrizes). | 1 semana |
| **2. Lógica Base** | Implementação do tabuleiro, estrutura dos navios e algoritmo de geração/posicionamento aleatório sem colisões. | 2 semanas |
| **3. Interatividade** | Construção do loop principal, menus, leitura e validação segura de *inputs* e sistema de verificação de acertos/erros (condição de vitória de 17 acertos). | 2 semanas |
| **4. Testes e Validação**| Refinamento da interface do terminal (impressão limpa), testes de bugs (QA), formatação final do código e configuração do `Makefile`. | 1 semana |

## 5. Conclusão e Próximos Passos

O projeto Batalha Naval demonstrou com sucesso a aplicação de algoritmos em C, entregando um jogo estável, jogável e modular no terminal, cumprindo os requisitos acadêmicos com excelência.

Como visão futura para a aplicação, os próximos passos poderiam incluir:
- **Níveis de Dificuldade:** Aprimorar a "inteligência" do computador, permitindo que ele jogue de volta e "cace" os navios do usuário, com diferentes níveis de IA.
- **Modo Multiplayer:** Criação de um modo para dois jogadores locais (alternando o teclado) ou via comunicação de rede simples.
- **Persistência de Dados:** Implementação de um sistema de placar (Ranking) salvo em arquivos de texto (`.txt`) para guardar os recordes dos jogadores com menos tentativas.

Este documento reflete a visão consolidada do projeto e seu respectivo desenvolvimento.
