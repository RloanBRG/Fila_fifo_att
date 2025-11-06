#include <iostream>
#include <string>
#include <queue>
using namespace std;

int main() {
	//criacao da lista
	queue<string> fila_fifo;
	
	//adicionando os 6 itens
	fila_fifo.push("Estados unidos");
	fila_fifo.push("China");
	fila_fifo.push("Brasil");
	fila_fifo.push("Africa");
	fila_fifo.push("Alemanha");
	fila_fifo.push("Japao");
	
	//Verificacao da lista
	cout << "--- Primeira verificacao ---" << endl;
	cout << "Primeiro item: " << fila_fifo.front() << endl;
	cout << "Ultimo item: " << fila_fifo.back() << endl;
	cout << "Quantidade disponivel na lista: " << fila_fifo.size() << endl << endl;
	
	//removendo 2 itens
	
	fila_fifo.pop();
	
	fila_fifo.pop();
	
	//fila_fifo.push("Coreia do sul");
	
	//segunda verificacao
	cout << "--- Segunda verificacao ---" << endl;
	cout << "Primeiro item: " << fila_fifo.front() << endl;
	cout << "Ultimo item: " << fila_fifo.back() << endl;
	cout << "Quantidade disponivel na lista: " << fila_fifo.size() << endl;
	
	return 0;
}

