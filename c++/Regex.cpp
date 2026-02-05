/*
    g++ Regex.cpp -o Regex ; ./Regex
*/

#include <iostream>
#include <fstream>
#include <regex>

using namespace std;

void encontrarAlvo(regex regex,string linha){
    smatch alvo;
    if(regex_search(linha,alvo,regex))
        cout << alvo.str() << "\n";
}

void leArquivo(string nomeArquivo, regex regex){
    string linha;
    ifstream arquivo;
    arquivo.open(nomeArquivo);
    cout << "\n";   
    if(arquivo.is_open())
        while(getline(arquivo,linha))
            encontrarAlvo(regex,linha);
    cout << "\n";
}

int main(){
    regex regex;
    string expressao;
    system("cls");
/*****REGEX NUMEROS****/
    expressao = "^(\\(?\\d{2}?\\)?)?( ?9? ?)?(\\d{4}[ -]?\\d{4})$";
    regex = expressao;
    cout <<"Expressao Regular Para Numeros de Telefone: " << expressao << "\n";
    leArquivo("arqnumeros.txt",regex);
    cout << "Ir para a proxima execucao?\n";
    getline(cin,expressao);system("cls");
/****REGEX CPFs****/
    expressao = "^([\\d]{3}[\\.\\-\\ ]?){3}([\\.\\-\\ ]?[\\d]{2})$";
    regex = expressao;    
    cout <<"Expressao Regular Para CPFs: " << expressao << "\n";
    leArquivo("arqCPFS.txt",regex);
    cout << "Ir para a proxima execucao?\n";
    getline(cin,expressao);system("cls");
/****REGEX EMAILS****/    
    expressao = "^([\\w\\.-]+)(@{1})([\\w]+)([\\.{1}][\\w]+)+$";
    regex = expressao;    
    cout <<"Expressao Regular Para Emails: " << expressao << "\n";
    leArquivo("arqemails.txt",regex);
    cout << "Finalizar?\n";
    getline(cin,expressao);system("cls");
    return 0;
}



































/*
RegEx -> Regular Expressions -> Expressões Regulares
Usadas pra encontrar caracteres que seguem determinados padrões

  ^ -> Se no início da expressão, significa exatamente que a procura considera 
        expressões iniciadascom aquelas sentenças
  \ -> Indica que o caractere deve ser procurado de forma literal
        Se usado mais de uma vez, significa um caractere especial 
        EX: \\s = admite:
        ' ' (espaço)
        \t TAB
        \n quebra de linha
        \f avanço de pagina
  . -> Caractere coringa exceto \n        
  ? -> Indica aparecimento ou 0 ou 1 vezes
  + -> Indica aparecimento 1 ou mais vezes
  * -> Indica aparecimento 0 ou mais vezes  
 () -> Delimitam grupos
 [] -> Delimitam comandos
 {} -> Delimitam repetições
  | -> Como o "ou"(||) de C/C++
  $ -> Indica que a expressão deve ser procurada seguindo as expressões 
        a partir do final das cadeias

Abreviações:
\d -> Equivalente a [0-9].
\D -> Equivalente a [^0-9].

\w -> Equivalente a [A-Za-z0-9_].
\W -> Equivalente a [^A-Za-z0-9_].

https://regex101.com/
*/

