#include <iostream>
#include <cmath>
#include <string>
using namespace std;

struct num_comp {
	float im;
	float re;
	float mod;
	float fi;
};

float modulo (float re, float im) {
	float mod;
	mod = sqrt((im*im)+(re*re));
	return mod;
}

float fase (float re, float im) {
	float fi;
	fi = atan2 (re, im);
	if (re > 0) {
		if (im < 0) {
			fi = fi + 360;
		}
	} else {
		fi = fi + 180;
	}
	return fi;
}

void addizione (struct num_comp* n1, struct num_comp* n2, struct num_comp* ris) {
	ris->re = n1->re + n2->re;
	ris->im = n1->im + n2->im;
}

void sottrazione (struct num_comp* n1, struct num_comp* n2, struct num_comp* ris) {
	ris->re = n1->re - n2->re;
	ris->im = n1->im - n2->im;
}

void moltiplicazione (struct num_comp* n1, struct num_comp* n2, struct num_comp* ris) {
	ris->re = n1->re * n2->re;
	ris->im = n1->im * n2->im;
	ris->re = ris->re + (ris->im*-1);
	ris->im = (n1->re * n2->im) + (n2->re * n1->im);
}

void divisione (struct num_comp* n1, struct num_comp* n2, struct num_comp* ris) {
	ris->re = ((n1->re * n2->re) + (n1->im * n2->im)) / ((n2->re * n2->re) + (n2->im * n2->im));
	ris->im = ((n1->im * n2->re) - (n1->re * n2->im))/ ((n2->re * n2->re) + (n2->im * n2->im));
}


void menu (string scelta, struct num_comp* n1, struct num_comp* n2, struct num_comp* ris) {

	if (scelta == "mul") {
		moltiplicazione(n1, n2, ris);
	}else {
		if (scelta == "div") {
		divisione(n1, n2, ris);
	}else {
		if (scelta == "add") {
		addizione(n1, n2, ris);
	}else {
		if (scelta == "sub") {
		sottrazione(n1, n2, ris);
	}else {
		cout << "operation not recognised" << endl;
	}
	}
	}
	}
}

int main () {
	num_comp n1; 
	num_comp n2;
	num_comp ris;
	string scelta;
	
	cout << "write the real part of the first number" << endl;
	cin >> n1.re;
	cout << "write the imaginary part of the first number" << endl;
	cin >> n1.im;
	cout << "write the real part of the second number" << endl;
	cin >> n2.re;
	cout << "write the imaginary part of the second number" << endl;
	cin >> n2.im;
	
	n1.mod = modulo(n1.re, n1.im);
	n1.fi = fase (n1.re, n1.im);
	n2.mod = modulo(n2.re, n2.im);
	n2.fi = fase (n2.re, n2.im);
	
	cout << "\tmagnitude of the first number:\t" << n1.mod << endl;
	cout << "\tphase of the first number:\t" << n1.fi << endl;   
	cout << "\tmagnitude of the second number:\t" << n2.mod << endl;
	cout << "\tphase of the second number:\t" << n2.fi << endl << endl; 
	  
	cout << "choose an operation" << endl;
	cout << "\t addition (add)" << endl;
	cout << "\t subtraction (sub)" << endl;
	cout << "\t multiplication (mul)" << endl;
	cout << "\t division (div)" << endl;
	
	cin >> scelta;
	
	menu (scelta, &n1, &n2, &ris);
	
	ris.mod = modulo(ris.re, ris.im);
	ris.fi = fase (ris.re, ris.im);
	cout << "\treal part of the result:\t" << ris.re << endl;
	cout << "\timaginary part of the result:\t" << ris.im << endl;
	cout << "\tmagnitude of the result:\t" << ris.mod << endl;
	cout << "\tphase of the result:\t" << ris.fi << endl;
}