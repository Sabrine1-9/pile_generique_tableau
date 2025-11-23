#pragma once
#include<iostream>
using namespace std;
template <class T>
class Stack{
private: 
	T* tab;
	int capacite;
	int sommet;
public:
	Stack(int size);
	~Stack();
	bool vide() const;
	bool plein()const;
	void push(T l);
	void pop();
	T top()const;
	void afficher()const;


};

template<class T>
inline Stack<T>::Stack(int size)
{
	this->capacite = size;
	this->tab = new T[this->capacite];
	this->sommet = -1;
}

template<class T>
inline Stack<T>::~Stack()
{
	delete[] this->tab;
}

template<class T>
inline bool Stack<T>::vide() const
{
	return this->sommet==-1;
}

template<class T>
inline bool Stack<T>::plein() const
{
	return this->sommet == this->capacite - 1;;
}

template<class T>
inline void Stack<T>::push( T l)
{
	if (this->plein()) {
		cout << "La pile est plein\n";
		return;
}
	this->tab[++sommet] = l;
}

template<class T>
inline void Stack<T>::pop()
{
	if ( this->vide()) {
		cout << "la pile est vide !\n";
		return;
}
	--sommet;
}

template<class T>
inline T Stack<T>::top() const
{
	if (vide()) {
		cout << "la pile est vide \n";
		return T();
}
	return this->tab[this->sommet];
}

template<class T>
inline void Stack<T>::afficher() const
{
	if (this->vide()) {
		cout << "la pile est vide \n";
		return;
}
	cout << "elements de la pile : \n";
	for (int i = 0; i <= this->sommet; i++) {
		cout << this->tab[i] << " ";
	}
	cout << endl;
}
