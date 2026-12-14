#pragma once

namespace suchbaum
{
	struct BaumKnoten
	{
		int data;
		BaumKnoten* links;
		BaumKnoten* rechts;
	};

	void einfuegen(BaumKnoten*& anker, int wert);
	void ausgeben(BaumKnoten* anker);
	void knoten_ausgeben(BaumKnoten* knoten, unsigned int tiefe);
}