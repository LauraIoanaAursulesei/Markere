#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
using namespace std;

class MarkerElectronic {
private:
	char* culoare;
	float gramaj;
	string producator;
	float dimensiune;
public:
	MarkerElectronic() {
		culoare = nullptr;
		gramaj = 0;
		producator = "";
		dimensiune = 0;
	}

	MarkerElectronic(const char* _culoare, float _gramaj, string _producator, float _dimensiune) {
		if (_culoare != nullptr) {
			this->culoare = new char[strlen(_culoare) + 1];
			strcpy(this->culoare, _culoare);
		}
		else {
			this->culoare = nullptr;
		}
		this->gramaj = _gramaj;
		this->producator = _producator;
		this->dimensiune = _dimensiune;
	}

	MarkerElectronic(const MarkerElectronic& me) {
		if (me.culoare != nullptr) {
			this->culoare = new char[strlen(me.culoare) + 1];
			strcpy(this->culoare, me.culoare);
		}
		else {
			this->culoare = nullptr;
		}
		this->gramaj = me.gramaj;
		this->producator = me.producator;
		this->dimensiune = me.dimensiune;
	}

	MarkerElectronic& operator= (const MarkerElectronic& me) {
		if (this != &me) {
			if (me.culoare != nullptr) {
				this->culoare = new char[strlen(me.culoare) + 1];
				strcpy(this->culoare, me.culoare);
			}
			else {
				this->culoare = nullptr;
			}
			this->gramaj = me.gramaj;
			this->producator = me.producator;
			this->dimensiune = me.dimensiune;
		}
		return *this;
	}

	friend ostream& operator<< (ostream& out, const MarkerElectronic& me) {
		if (me.culoare != nullptr) {
			out << me.culoare << endl;
		}
		out << me.gramaj << endl;
		out << me.producator << endl;
		out << me.dimensiune << endl;
		return out;
	}

	~MarkerElectronic(){
		if (this->culoare != nullptr) {
			delete[] this->culoare;
		}
	}

	bool operator ==(const MarkerElectronic& me) {
		if (strcmp(this->culoare, me.culoare) == 0 && this->gramaj == me.gramaj && this->producator == me.producator && this->dimensiune == me.dimensiune) {
			return true;
		}
		return false;
	}
};

//specializare = derivare = mostenire = is a
//Clasa MarkerElectronic = clasa parinte, superclasa sau clasa de baza
//Clasa MarkerInteligent este clasa copil, subclasa, clasa derivata

class MarkerInteligent :public MarkerElectronic {
private:
	int grosime;
	string tipLinie;
	int nivelPresiune;
public:
	MarkerInteligent() :MarkerElectronic(){
		grosime = 0;
		tipLinie = "";
		nivelPresiune = 0;
	}

	MarkerInteligent(int grosime, string tipLinie, int nivelPresiune, const char* culoare, float gramaj, string producator, float dimensiune) :MarkerElectronic(culoare, gramaj, producator, dimensiune) {
		this->grosime = grosime;
		this->tipLinie = tipLinie;
		this->nivelPresiune = nivelPresiune;
	}

	MarkerInteligent(const MarkerInteligent& mi) :MarkerElectronic(mi) {
		this->grosime = mi.grosime;
		this->tipLinie = mi.tipLinie;
		this->nivelPresiune = mi.nivelPresiune;
	}

	MarkerInteligent& operator= (const MarkerInteligent& mi) {
		if (this != &mi) {
			MarkerElectronic:: operator= (mi);
			this->grosime = mi.grosime;
			this->tipLinie = mi.tipLinie;
			this->nivelPresiune = mi.nivelPresiune;
		}
		return *this;
	}

	friend ostream& operator<< (ostream& out, const MarkerInteligent& mi) {
		out << (MarkerElectronic&)mi;
		out << mi.grosime << endl;
		out << mi.tipLinie << endl;
		out << mi.nivelPresiune << endl;
		return out;
	}

	bool operator ==(const MarkerInteligent& mi) {
		MarkerElectronic :: operator==(mi);
		if (this->grosime == mi.grosime && this->tipLinie == mi.tipLinie && this->nivelPresiune == mi.nivelPresiune) {
			return true;
		}
		return false;
	}
};

class Sala {
private:
	int nrMarkereElectronice;
	MarkerElectronic* markereElectronice;
	int nrMarkereInteligente;
	MarkerInteligent* markereInteligente;

public:

};

void main() {
	MarkerElectronic me1;
	cout << me1 << endl;
	cout << "================" << endl;

	MarkerElectronic me2("negru", 400, "Binc", 20);
	cout << me2 << endl;
	cout << "================" << endl;

	MarkerElectronic me3(me2);
	cout << me3 << endl;
	cout << "================" << endl;

	MarkerElectronic me4 = me3;
	cout << me4 << endl;
	cout << "================" << endl;

	MarkerInteligent mi1;
	cout << mi1 << endl;
	cout << "================" << endl;

	MarkerInteligent mi2(5, "subtire", 30, "alb", 500, "RO", 30);
	cout << mi2 << endl;
	cout << "================" << endl;

	MarkerInteligent mi3(mi2);
	cout << mi3 << endl;
	cout << "================" << endl;

	MarkerInteligent mi4 = mi3;
	cout << mi4 << endl;
	cout << "================" << endl;

	cout << (me2 == me3) << endl;
	cout << (mi2 == mi3) << endl;
}