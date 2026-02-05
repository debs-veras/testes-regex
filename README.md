# testes-regex

Projeto simples para estudar expressoes regulares com exemplos em C++ e PHP.

## Conteudo

- C++: le arquivos com dados e aplica regex para telefones, CPF e email.
- PHP: exemplo de uso de regex com `preg_replace` e validacoes comentadas.

## Estrutura

- c++/Regex.cpp: executa os testes de regex.
- c++/arqnumeros.txt: dados de telefone para teste.
- c++/arqCPFS.txt: dados de CPF para teste.
- c++/arqemails.txt: dados de email para teste.
- c++/regexNumeros.txt, c++/regexCPF.txt, c++/regexEmail.txt: exemplos de regex e casos aceitos.
- php/index.php: exemplo simples de regex em PHP.
- php/style.css: estilos da pagina PHP.

## Como executar (C++)

Requisitos: compilador g++.

```bash
g++ c++/Regex.cpp -o Regex
./Regex
```

O programa limpa a tela e executa tres blocos (telefone, CPF e email), lendo os arquivos em `c++/`.

## Como executar (PHP)

Requisitos: PHP instalado.

```bash
cd php
php -S localhost:8000
```

Abra http://localhost:8000 no navegador.

## Observacoes

- As regex foram feitas para fins de estudo e nao cobrem todos os casos do mundo real.
- Os exemplos aceitos/recusados estao nos arquivos `c++/regex*.txt`.
