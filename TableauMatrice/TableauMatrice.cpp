
#include <iostream>
#include "TableauMatrice.h"

#include <iostream>
#include "TableauMatrice.h"
using namespace std;

int main() {
	TableauMatrice TM1(2, 2);
	TM1.remplir();
	TM1.afficher();

	cout << "Copie de TM1 dans TM2 \n";
	TableauMatrice TM2(TM1);
	TM2.afficher();

	cout << "\nTM3 = TM1\n";
	TableauMatrice TM3;
	TM3 = TM1;
	TM3.afficher();

	int n;
	cout << "\nDonner le nombre de matrices a creer : ";
	cin >> n;

	// Création dynamique d’un tableau de matrices
	TableauMatrice** T = new TableauMatrice * [n];

	for (int i = 0; i < n; i++) {
		int r, c;
		cout << "\nDimensions de la matrice " << i + 1 << " :\n";
		cout << "Nombre de lignes : ";
		cin >> r;
		cout << "Nombre de colonnes : ";
		cin >> c;

		T[i] = new TableauMatrice(r, c);
		T[i]->remplir();
	}

	cout << "\n--- Affichage des matrices ---\n";
	for (int i = 0; i < n; i++) {
		cout << "\nMatrice " << i + 1 << " :\n";
		T[i]->afficher();
	}

	// Libération mémoire
	for (int i = 0; i < n; i++)
		delete T[i];
	delete[] T;
	return 0;
}




TableauMatrice::TableauMatrice()
{
	this->ligne = 0;	
	this->colonne = 0;
	this->data = nullptr;
}

TableauMatrice::TableauMatrice(int l, int c) {
	this->ligne = l;
	this->colonne = c;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++) {
		this->data[i] = new int[colonne];
		for (int j = 0; j < colonne; j++)
			this->data[i][j] = 0;
	}
}


TableauMatrice::TableauMatrice(const TableauMatrice& TM)
{
	this->ligne = TM.ligne;
	this->colonne = TM.colonne;
	this->data = new int* [this->ligne];
	for (int i = 0; i < this->ligne; i++)
	{
		this->data[i] = new int[this->colonne];
	}
	for (int i = 0; i < this->ligne; i++)
	{
		for (int j = 0; j < this->colonne; j++)
		{
			this->data[i][j] = TM.data[i][j];
		}
	}
}

void TableauMatrice::remplir() {
	cout << "Entrer les elements de la matrice (" << this->ligne<< "x" << this->colonne << "):\n";
	for (int i = 0; i < this->ligne; i++) {
		for (int j = 0; j <this->colonne; j++) {
			cout << "data[" << i << "][" << j << "] = ";
			cin >> this->data[i][j];
		}
	}
}

void TableauMatrice::afficher() const
{
	for (int i = 0; i < this->ligne; i++)
	{
		for (int j = 0; j < this->colonne; j++)
		{
			cout << "Entrer l'element [" << i << "][" << j << "] = "<<this->data[i][j]<<endl;
			

		}

	}

}

TableauMatrice::~TableauMatrice()
{
	for (int i = 0; i < this->ligne; i++)
	{
		delete[] this->data[i];	
		this->data[i] = nullptr;

	}
	delete[] this->data;
	this->data = nullptr;
}

TableauMatrice& TableauMatrice::operator=(const TableauMatrice& TM)
{
	
	if (this != &TM)
	{
		
		if (this->data != nullptr) {
			for (int i = 0; i < this->ligne; i++) {
				delete[] this->data[i];
			}
			delete[] this->data;
			this->data = nullptr;
		}

		
		this->ligne = TM.ligne;
		this->colonne = TM.colonne;

	
		this->data = new int* [this->ligne];
		for (int i = 0; i < this->ligne; i++) {
			this->data[i] = new int[this->colonne];
		}

		
		for (int i = 0; i < this->ligne; i++) {
			for (int j = 0; j < this->colonne; j++) {
				this->data[i][j] = TM.data[i][j];
			}
		}
	}

	
	return *this;
}
