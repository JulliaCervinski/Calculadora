<h1 align="center">🧮 Calculadora em C</h1>

<p align="center">
  Soma, subtrai, multiplica e divide números direto no terminal.
</p>

<p align="center">
  <img src="https://img.shields.io/badge/linguagem-C-blue" alt="Linguagem C">
  <img src="https://img.shields.io/badge/plataforma-Windows-0078D6" alt="Windows">
  <img src="https://img.shields.io/badge/status-concluido-green" alt="Status">
</p>

---

## ✨ Sobre o projeto

Programa feito em **C** que pergunta **quantos números** você quer usar, lê cada um deles e mostra os resultados na tela.

Ele foi criado para praticar **ponteiros**, **alocação dinâmica de memória** e **estruturas de repetição**.

## 🚀 Funcionalidades

- ➕ **Soma** de quantos números você quiser
- ➖ **Subtração** em sequência (o primeiro menos os demais)
- ✖️ **Multiplicação** de todos os números
- ➗ **Divisão**, disponível quando são **2 números**
- 🛡️ **Aviso** quando a divisão é por zero, sem travar o programa
- 🚪 Para **sair**, digite `0`

## 📸 Como fica

![Calculadora funcionando](imagens/print.png)

## denominador sendo zero:

![denominador zero](imagens/print2.png)

## 🧪 Outros exemplos

**Com 2 números (10 e 2):**

```text
soma: 12.00
Subtracao: 8.00
Multiplicacao: 20.00
Divisao: 5.00
```

**Com 3 números (1, 2 e 3):**

```text
soma: 6.00
Subtracao: -4.00
Multiplicacao: 6.00
```

> [!NOTE]
> A subtração é feita em sequência: 1 − 2 − 3 = −4.

## ▶️ Como rodar

Você precisa do compilador **GCC** instalado.

1. Baixe ou clone o projeto:

```bash
git clone https://github.com/JulliaCervinski/Calculadora.git
```

2. Entre na pasta e compile:

```bash
cd Calculadora
gcc calculadora.c -o calculadora
```

3. Execute:

```bash
.\calculadora
```

> [!WARNING]
> O programa usa `system("cls")` para limpar a tela, então funciona no **Windows**. No Linux ou Mac, troque por `system("clear")`.

## 🗂️ Estrutura

```text
Calculadora/
├── calculadora.c
├── README.md
├── .gitignore
└── imagens/
    └── print.png
```

## 📚 O que eu aprendi

- Alocação dinâmica com `malloc`
- Ponteiros e acesso a vetores com `p[i]`
- Leitura de dados com `scanf`
- Laços `for` e condições `if` / `else`
- Tratamento de divisão por zero
