# 🧠 Banco de Questões - Batalha Naval Proposicional

Este documento contém o banco oficial de questões de Lógica Proposicional para o jogo, dividido por níveis de dificuldade (Fácil, Médio e Difícil). Todas as questões estão contextualizadas com a temática naval do projeto.

---

## 🟢 Nível Fácil (Vale: Pistas de Radar Simples)

### Questão 1: O Silogismo do Marinheiro
* **Enunciado:** Um marinheiro da torre de vigia afirma: "O navio inimigo está na posição A1 **OU** na posição B2". Sabendo que o seu drone de reconhecimento já inspecionou a posição A1 e confirmou que ela está completamente vazia, onde está o navio?
* **Gabarito/Resposta:** O navio está na posição B2.
* **Explicação Lógica:** Aplicação direta do Princípio do Silogismo Disjuntivo: (P ∨ Q) ∧ ¬P → Q. Se uma disjunção é verdadeira e um dos lados é falso, o outro obrigatoriamente é verdadeiro.

### Questão 2: A Negação do Disparo
* **Enunciado:** Considere a proposição simples P = *"O torpedo aliado acertou o alvo"*. Qual é a negação formal (¬P) desta proposição?
* **Gabarito/Resposta:** "O torpedo aliado não acertou o alvo" (ou "É falso que o torpedo aliado acertou o alvo").
* **Explicação Lógica:** A negação inverte perfeitamente o valor lógico da proposição atômica.

### Questão 3: Conjunção de Relatórios
* **Enunciado:** O operador de sonar enviou dois relatórios. O relatório P (*"Há um submarino na área"*) é **Verdadeiro**. O relatório Q (*"O mar está agitado"*) é **Falso**. Qual é o valor lógico final da conjunção P ∧ Q (P e Q)?
* **Gabarito/Resposta:** Falso.
* **Explicação Lógica:** Pela tabela-verdade da conjunção (∧), a expressão só resulta em Verdadeiro se ambas as proposições componentes forem verdadeiras. Como Q é falso, P ∧ Q é Falso.

---

## 🟡 Nível Médio (Vale: Bombas Extras / Tiros em Área)

### Questão 4: A Condicional do Capitão
* **Enunciado:** O capitão ordenou: "Se a fumaça no horizonte for preta (P), então o navio inimigo foi destruído (Q)". Momentos depois, a equipe visualiza fumaça preta subindo, mas o sonar detecta que o navio inimigo continua ativo e se movendo. A declaração lógica do capitão foi Verdadeira ou Falsa?
* **Gabarito/Resposta:** Falsa.
* **Explicação Lógica:** Na condicional (P → Q), a única combinação que torna a proposição falsa é quando o antecedente (P) é Verdadeiro e o consequente (Q) é Falso (V → F = F).

### Questão 5: Desfazendo o Nó de De Morgan
* **Enunciado:** Simplifique a negação da disjunção a seguir, aplicando as Leis de De Morgan: ¬(¬P ∨ Q).
* **Gabarito/Resposta:** P ∧ ¬Q.
* **Explicação Lógica:** A Primeira Lei de De Morgan estabelece que a negação de uma disjunção se transforma na conjunção das negações: ¬(A ∨ B) ≡ ¬A ∧ ¬B. Aplicando isso: ¬(¬P) ∧ ¬Q ≡ P ∧ ¬Q.

### Questão 6: Ativação do Super Torpedo
* **Enunciado:** Para liberar o disparo do super torpedo de plasma, a condição lógica dada pelo sistema é que a condicional (P ∨ Q) → R deve resultar em um valor lógico **Falso**. Quais devem ser os valores de verdade isolados para as proposições P, Q e R para que o torpedo seja liberado?
* **Gabarito/Resposta:** P ou Q (ou ambos) devem ser **Verdadeiros**, e R deve ser obrigatoriamente **Falso**.
* **Explicação Lógica:** Para uma condicional ser falsa, a primeira parte (P ∨ Q) deve ser Verdadeira, e a segunda parte R deve ser Falsa. Para a disjunção (P ∨ Q) ser verdadeira, basta que uma das variáveis (P ou Q) seja verdadeira.

---

## 🔴 Nível Difícil (Vale: Escudo da Negação / Revelar Frota)

### Questão 7: Interrogatório do Prisioneiro
* **Enunciado:** Um prisioneiro de guerra capturado diz: "Se o nosso Porta-Aviões foi afundado, então o nosso Submarino também foi". O serviço de inteligência da sua tripulação provou matematicamente que a afirmação desse prisioneiro é **Falsa**. O que você pode concluir categoricamente sobre o Porta-Aviões e o Submarino inimigos?
* **Gabarito/Resposta:** O Porta-Aviões **foi afundado** (Verdadeiro) e o Submarino **não foi afundado** (Falso).
* **Explicação Lógica:** A afirmação do prisioneiro é uma condicional (A → B). Sabendo que ela é falsa, a única possibilidade na tabela-verdade é que o antecedente A seja Verdadeiro e o consequente B seja Falso.

### Questão 8: Verificação de Blindagem Lógica
* **Enunciado:** Para comprovar a estabilidade do sistema de defesa do navio, determine se a seguinte fórmula lógica é uma **Tautologia**, **Contradição** ou **Contingência**: (P → Q) ↔ (¬P ∨ Q).
* **Gabarito/Resposta:** Tautologia.
* **Explicação Lógica:** A condicional P → Q é logicamente equivalente a ¬P ∨ Q por definição de implicação. Como as duas expressões possuem exatamente a mesma tabela-verdade em todas as linhas, o operador bicondicional (↔) entre elas sempre resultará em Verdadeiro (V ↔ V = V, e F ↔ F = V).

### Questão 9: A Rota Secreta
* **Enunciado:** A localização do navio almirante inimigo foi codificada com base na negação de uma condicional: *"Não é verdade que, se interceptamos a mensagem eletrônica (P), o navio mudou de rota (Q)"*. Traduza essa afirmação em uma conjunção lógica equivalente mais simples.
* **Gabarito/Resposta:** P ∧ ¬Q (Significa que: Interceptamos a mensagem E o navio NÃO mudou de rota).
* **Explicação Lógica:** A negação de uma condicional é equivalente a manter a primeira parte verdadeira e negar a segunda parte: ¬(P → Q) ≡ P ∧ ¬Q.