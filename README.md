# Desafios em Linguagem C — ADS

Repositório com as atividades práticas desenvolvidas na disciplina de **Linguagem C** do curso de **Análise e Desenvolvimento de Sistemas**.

Cada desafio foi proposto pela equipe **MateCheck** e dividido em três níveis de dificuldade: **Novato**, **Aventureiro** e **Mestre**.

## 📂 Projetos

| Desafio | Código | Descrição | Nível implementado |
|---|---|---|---|
| **Super Trunfo — Cadastro** | [`CartasSuperTrunfo.c`](./CartasSuperTrunfo.c) | Cadastro de duas cartas de cidades (estado, código, população, área, PIB e pontos turísticos), cálculo de densidade populacional, PIB per capita e Super Poder, além da comparação entre as cartas. | Mestre |
| **Super Trunfo — Lógica do Jogo** | [`logicaSuperTrunfo.c`](./logicaSuperTrunfo.c) | Comparação interativa entre duas cartas com menu de atributos, escolha de dois atributos diferentes, regras de vitória (maior valor vence, exceto densidade), soma dos atributos e tratamento de empates. | Mestre |
| **Batalha Naval** | [`batalhaNaval.c`](./batalhaNaval.c) | Tabuleiro 10x10 com posicionamento de navios (horizontal, vertical e diagonais) e aplicação de habilidades especiais em matrizes 5x5 nos formatos **cone**, **cruz** e **octaedro**. | Mestre |
| **Xadrez** | [`xadrez.c`](./xadrez.c) | Simulação da movimentação das peças no console: Torre, Rainha e Bispo com **recursão** e loops aninhados, e Cavalo em movimento em "L" com loops e múltiplas variáveis. | Mestre |

## 📄 Documentação dos Desafios

Os enunciados originais de cada atividade estão disponíveis nos arquivos:

- [`CartasSuperTrunfo_README.md`](./CartasSuperTrunfo_README.md)
- [`logicaSuperTrunfo_README.md`](./logicaSuperTrunfo_README.md)
- [`BatalhaNaval_README.md`](./BatalhaNaval_README.md)
- [`xadrez_README.md`](./xadrez_README.md)

## 🛠️ Tecnologias e Conceitos

- **Linguagem:** C
- **Bibliotecas:** `stdio.h`, `string.h`
- **Conceitos praticados:**
  - Variáveis, tipos de dados e conversão de tipos
  - Entrada e saída de dados (`scanf`, `printf`, `fgets`)
  - Estruturas de decisão (`if`, `else if`, `switch`, operador ternário)
  - Estruturas de repetição (`for`, `while`, `do-while`, loops aninhados)
  - Vetores e matrizes
  - Funções e recursão
  - Modularização e boas práticas de documentação

## ▶️ Como Compilar e Executar

É necessário ter um compilador C instalado (ex.: GCC / MinGW).

```bash
# Compilar
gcc CartasSuperTrunfo.c -o CartasSuperTrunfo
gcc logicaSuperTrunfo.c -o logicaSuperTrunfo
gcc batalhaNaval.c -o batalhaNaval
gcc xadrez.c -o xadrez

# Executar
./CartasSuperTrunfo
./logicaSuperTrunfo
./batalhaNaval
./xadrez
```

## 👨‍💻 Autor

Thiago J. Gois
