#pragma once
#include <iostream>
using namespace std;

class TableauMatrice
{
	int** data;
	int ligne;
	int colonne;
public:	
	TableauMatrice();
	TableauMatrice(int , int );
	TableauMatrice(const TableauMatrice &TM);
	void remplir();
	void afficher()const;
	~TableauMatrice();
	TableauMatrice& operator=(const TableauMatrice& TM);			
};

