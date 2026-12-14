#include <iostream>
#include <string>

#include "binaerer_suchbaum.h"

void suchbaum::einfuegen(BaumKnoten*& anker, int wert)
{
	if (anker == nullptr)
	{
		anker = new BaumKnoten;
		anker->data = wert;
		anker->links = nullptr;
		anker->rechts = nullptr;
	}
	else if (wert < anker->data)
	{
		einfuegen(anker->links, wert);
	}
	else if (wert > anker->data)
	{
		einfuegen(anker->rechts, wert);
	}
}

void suchbaum::ausgeben(BaumKnoten* anker)
{
	if (anker == nullptr)
	{
		std::cout << "Leerer Baum." << std::endl;
	}
	else
	{
		knoten_ausgeben(anker, 0);
	}
}

void suchbaum::knoten_ausgeben(BaumKnoten* knoten, unsigned int tiefe)
{
	if (knoten == nullptr)
	{
		return;
	}

	knoten_ausgeben(knoten->rechts, tiefe + 1);

	for (unsigned int i = 0; i < tiefe; i++)
	{
		std::cout << "++";
	}

	std::cout << knoten->data << std::endl;

	knoten_ausgeben(knoten->links, tiefe + 1);
}