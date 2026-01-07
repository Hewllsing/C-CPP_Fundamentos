#include <stdlib.h>						// bibliotecas a usar eventualmente...
#include <conio.h>
#include <string.h>
#include <cstring>
#include <iostream>
#include <time.h>
#include <locale>						// para usar carateres nacionais
#include <iomanip>						// para a formatação do output 
#include <windows.h>					// para o temporizador ou marca_passo
#include <algorithm>					// para usar a transform string function
#include <string>
#include <chrono>
using namespace std;

string nomes[25];
string freguesias[25];
char sexos[25];
int anos[25];

void inicializarArraysx4()
{

	nomes[0] = "Ana";
	nomes[1] = "Bela";
	nomes[2] = "Carlos";
	nomes[3] = "Celso";
	nomes[4] = "Daniel";
	nomes[5] = "Diogo";
	nomes[6] = "Elvira";
	nomes[7] = "Fernanda";
	nomes[8] = "Filipe";
	nomes[9] = "Guilherme";
	nomes[10] = "Hilda";
	nomes[11] = "Ivo";
	nomes[12] = "Jaime";
	nomes[13] = "Maria";
	nomes[14] = "Alice";
	nomes[15] = "Orlando";
	nomes[16] = "Rui";
	nomes[17] = "Samuel";
	nomes[18] = "Teodoro";
	nomes[19] = "Zacarias";
	nomes[20] = "Tiago";
	nomes[21] = "Laura";
	nomes[22] = "Clara";
	nomes[23] = "Ariel";
	nomes[24] = "Sofia";


	freguesias[0] = "Maximinos";
	freguesias[1] = "Gualtar";
	freguesias[2] = "Lomar";
	freguesias[3] = "Lomar";
	freguesias[4] = "Espinho";
	freguesias[5] = "Ferreiros";
	freguesias[6] = "Maximinos";
	freguesias[7] = "Lamas";
	freguesias[8] = "Maximinos";
	freguesias[9] = "Espinho";
	freguesias[10] = "Cabreira";
	freguesias[11] = "Espinho";
	freguesias[12] = "Gualtar";
	freguesias[13] = "Espinho";
	freguesias[14] = "Gualtar";
	freguesias[15] = "Maximinos";
	freguesias[16] = "Maximinos";
	freguesias[17] = "Maximinos";
	freguesias[18] = "Gualtar";
	freguesias[19] = "Lindoso";
	freguesias[20] = "Lanheses";
	freguesias[21] = "Amonde";
	freguesias[22] = "Amonde";
	freguesias[23] = "Montaria";
	freguesias[24] = "Outeiro";


	sexos[0] = 'F';
	sexos[1] = 'F';
	sexos[2] = 'M';
	sexos[3] = 'M';
	sexos[4] = 'M';
	sexos[5] = 'M';
	sexos[6] = 'F';
	sexos[7] = 'F';
	sexos[8] = 'M';
	sexos[9] = 'M';
	sexos[10] = 'F';
	sexos[11] = 'M';
	sexos[12] = 'M';
	sexos[13] = 'F';
	sexos[14] = 'F';
	sexos[15] = 'M';
	sexos[16] = 'M';
	sexos[17] = 'M';
	sexos[18] = 'M';
	sexos[19] = 'M';
	sexos[20] = 'M';
	sexos[21] = 'F';
	sexos[22] = 'F';
	sexos[23] = 'F';
	sexos[24] = 'F';


	anos[0] = 1980;
	anos[1] = 1982;
	anos[2] = 1981;
	anos[3] = 1980;
	anos[4] = 1980;
	anos[5] = 1980;
	anos[6] = 1977;
	anos[7] = 1977;
	anos[8] = 1983;
	anos[9] = 1989;
	anos[10] = 1980;
	anos[11] = 1981;
	anos[12] = 1982;
	anos[13] = 1975;
	anos[14] = 2001;
	anos[15] = 1988;
	anos[16] = 1987;
	anos[17] = 1999;
	anos[18] = 1985;
	anos[19] = 1986;
	anos[20] = 1995;
	anos[21] = 2002;
	anos[22] = 1986;
	anos[23] = 2012;
	anos[24] = 1999;
}
void apresentarMenu()
{
	system("cls");
	cout << "# # # # # # # # # # # # # # # # # # # # # # # # # # # # # # # # # # #\n";
	cout << "MANIPULAR ARRAYs (string, char, int)\n\n";
	cout << "\tL = listar todos os nomes\n";
	cout << "\tR = repor os nomes originais\n";
	cout << "\t1 = lista número, nome, comprimento em letras\n";
	cout << "\t2 = ler nome; quantas vezes esse nome aparece?\n";
	cout << "\t3 = ler nome, ler posição; mudar nome dessa posição\n";
	cout << "\t4 = ler nome; existe na lista? (sim/não)\n";
	cout << "\t5 = qual o nome maior; quantas letras tem?\n";
	cout << "\t6 = quantos rapazes? quantas raparigas?\n";
	cout << "\t7 = ler freguesia; listar os nomes dessa freguesia\n";
	cout << "\t8 = há mais rapazes ou mais raparigas?\n";
	cout << "\t9 = qual a freguesia mais representada?\n";
	cout << "\t0 = há freguesias repetidas? (sim/não)\n";
	cout << "\ta = quantos menores de idade há?\n";
	cout << "\tb = listar as raparigas deste milénio, excetuando de Maximinos?\n";
	cout << "\tc = ler nome; mudar o ano de nascimento dessa pessoa (caso exista)\n";
	cout << "\td = \n";
	cout << "\te = \n";
	cout << "\tf = \n";
	cout << "\tg = \n";
	cout << "\th = \n";
	cout << "\tESC para terminar.\n\n";
	//_getch();//equivalente a system("pause")
}
void listar()
{
	system("cls");
	//cout << "" << endl;
	cout << "   N. NOME                          LOCAL            SEXO  ANO\n";
	cout << "  -------------------------------------------------------------\n";
	for (size_t i = 0; i <= 24; i++)
	{
		cout
			<< right << setw(4) << setfill(' ') << i+1<< ": "
			<< left << setw(28) << setfill('.') << nomes[i] << "  "
			<< left << setw(15) << setfill('.') << freguesias[i]
			<< "  " << sexos[i]
			<< "     " << anos[i]
			<< endl;
	}
	cout << "  -------------------------------------------------------------\n";
	cout << " \t\t\t\t\t\t  qq. tecla ...";
	_getch();
}
void reporNomesOriginais()
{
	system("cls");
	inicializarArraysx4();
}
void listarContarNomes()
{
	for (size_t i = 0; i <= 24; i++)
	{
		if (nomes[i].length() == 1)
		{
			cout << i + 1 << " - " << nomes[i] << " tem " << nomes[i].length() << " letras.\n";
		}
	}
	_getch();
}
void lerContarNomes()
{
	string nome;
	bool haNome = false;
	int contadorNome = 0;
	cout << "Digite um nome para contar quantas vezes aparece na lista:  ";
	cin >> nome;

	for (size_t i = 0; i <= 24; i++)
	{
		if (nome == nomes[i])
		{
			contadorNome++;
		}
	}
	if (contadorNome == 1)
	{
		cout << "O nome " << nome << " aparece " << contadorNome << " vez na lista.";
	}
	else
	{
		cout << "O nome " << nome << " aparece " << contadorNome << " vezes na lista.";
	}
	
	_getch();
}
void substituirNomePosicao()
{
	string nome;
	int posicao = 0;

	cout << "Introduza um nome que irá substituir o nome da lista: ";
	cin >> nome;
	cout << "Introduza a posição do número que deseja substituir: ";
	cin >> posicao;
	posicao--;
	nomes[posicao] = nome;
}
void verificarPresencaNome()
{
	string nome;
	bool haNome = false;
	cout << "Digite um nome para verificar se está na lista: ";
	cin >> nome;

	for (size_t i = 0; i <= 24; i++)
	{
		if (nome == nomes[i])
		{
			haNome = true;
			i = 24;
		}
	}

	if (haNome)
	{
		cout << "O nome " << nome << " está na lista.";
	}
	else
	{
		cout << "O nome " << nome << " não está na lista.";
	}

	_getch();
}
void contarImprimirMaiorNome()
{
	string maiorNome = nomes[0];

	for (size_t i = 1; i <= 24; i++)
	{
		if (nomes[i].length() > maiorNome.length())
		{
			maiorNome = nomes[i];
		}
	}

	if (maiorNome.length() == 1)
	{
		cout << "O maior nome é " << maiorNome << " e ele tem " << maiorNome.length() << " letra.";
	}
	else 
	{
		cout << "O maior nome é " << maiorNome << " e ele tem " << maiorNome.length() << " letras.";
	}
	_getch();
}
void contarRapazesRaparigas()
{
	int contadorRapazes = 0;
	int contadorRaparigas = 0;

	for (size_t i = 0; i <= 24; i++)
	{
		if (sexos[i] == 'M')
		{
			contadorRapazes++;
		}
		else if (sexos[i] == 'F')
		{
			contadorRaparigas++;
		}
	}

	if (contadorRapazes == 1 and contadorRaparigas == 1)
	{
		cout << "Há " << contadorRapazes << " rapaz e " << contadorRaparigas << " rapariga na lista.";
	}

	else if (contadorRapazes != 1 and contadorRaparigas != 1)
	{
		cout << "Há " << contadorRapazes << " rapazes e " << contadorRaparigas << " raparigas na lista.";
	}

	else if (contadorRapazes == 1 and contadorRaparigas != 1)
	{
		cout << "Há " << contadorRapazes << " rapaz e " << contadorRaparigas << " raparigas na lista.";
	}

	else if (contadorRapazes != 1 and contadorRaparigas == 1)
	{
		cout << "Há " << contadorRapazes << " rapazes e " << contadorRaparigas << " rapariga na lista.";
	}

	_getch();
}
void lerFreguesiaListarNomes()
{
	//string freguesia;
	//bool haFreguesia = false;

	//cout << "Digite uma freguesia para listar as pessoas pertencentes: ";
	//cin >> freguesia;

	//for (size_t i = 0; i <= 24; i++)
	//{
	//	if (freguesia == freguesias[i])
	//	{
	//		cout << nomes[i];
	//	}
	//}
	//_getch();
}
int main() 
{
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	std::setlocale(LC_ALL, "Portuguese");
	SetConsoleTitle(TEXT("M U L T I A R R A Y"));
	
	char opcaoMenu;

	inicializarArraysx4();
	listar();

	do 
	{
		apresentarMenu();
		opcaoMenu = _getch();
		switch (opcaoMenu)
		{
		case 'l': listar(); break;
		case 'r': reporNomesOriginais(); break;
		case '1': listarContarNomes(); break;
		case '2': lerContarNomes(); break;
		case '3': substituirNomePosicao(); break;
		case '4': verificarPresencaNome(); break;
		case '5': contarImprimirMaiorNome(); break;
		case '6': contarRapazesRaparigas(); break;
		case '7': lerFreguesiaListarNomes(); break;
		}

	} while (opcaoMenu != 27);










	

}












