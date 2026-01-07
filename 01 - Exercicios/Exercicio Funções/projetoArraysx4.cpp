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

//variáveis GLOBAIS: ------------------------------------------------------------ GLOBAIS
string nomes[25];
string freguesias[25];
char sexos[25];
int anos[25];

//funções:----------------------------------------------------------------------- FUNÇÕES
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


	sexos[0] = 'M';
	sexos[1] = 'M';
	sexos[2] = 'M';
	sexos[3] = 'M';
	sexos[4] = 'M';
	sexos[5] = 'M';
	sexos[6] = 'M';
	sexos[7] = 'M';
	sexos[8] = 'M';
	sexos[9] = 'M';
	sexos[10] = 'M';
	sexos[11] = 'M';
	sexos[12] = 'M';
	sexos[13] = 'M';
	sexos[14] = 'M';
	sexos[15] = 'M';
	sexos[16] = 'M';
	sexos[17] = 'M';
	sexos[18] = 'M';
	sexos[19] = 'M';
	sexos[20] = 'M';
	sexos[21] = 'M';
	sexos[22] = 'M';
	sexos[23] = 'M';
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
	system("cls"); //limpa o ecrã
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
void reporNomes()
{

}
void lerContarNomes()
{
	string nome;
	bool haNome = false;
	int contadorNome = 0;
	cout << "Digite o nome que deseja procurar na lista: ";
	cin >> nome;
	for (size_t i = 0; i <= 24; i++)
	{
		if (nome == nomes[i])
		{
			haNome = true;
			contadorNome++;
		}
	}
	if (contadorNome == 1)
	{
		cout << "Este nome aparece " << contadorNome << " vez na lista. \n";
	}
	else
	{
		cout << "Este nome aparece " << contadorNome << " vezes na lista. \n";
	}

}
void lerMudarNome()
{
	string nome;
	int posicao = 0;

	cout << "Digite o nome que irá substituir o nome da lista: ";
	cin >> nome;
	cout << "Digite a posição da lista que contem o nome que irá ser substituido";
	cin >> posicao;

	for (size_t i = 0; i <= 24; i++)
	{
		nomes[posicao] = nome;
	}

}
void listarNomes()
{
	cout << "A lista contém os seguintes nomes: ";
	for (size_t i = 0; i <= 24; i++)
	{
		cout << nomes[i] << " ";
	}
	cout << "\n";
}
void buscarNome()
{
	string nome;
	bool haNome = false;

	cout << "Digite um nome para saber se faz parte da lista: ";
	cin >> nome;

	for (size_t i = 0; i <= 24; i++)
	{
		if (nome == nomes[i])
		{
			haNome = true;
		}
	}

	if (haNome)
	{
		cout << "O nome " << nome << " existe na lista";
	}
	else
	{
		cout << "O nome " << nome << " não existe na lista";
	}
	
}
void contadorSexos()
{
	int contadorRapazes = 0;
	int contadorRaparigas = 0;
	for (size_t i = 0; i <= 24; i++)
	{
		if (sexos[i] == 'M')
		{
			contadorRapazes++;
		}
		if (sexos[i] == 'F')
		{
			contadorRaparigas++;
		}
	}
	if (contadorRapazes > 1 || contadorRapazes == 0)
	{
		cout << "Há " << contadorRapazes << " rapazes na lista. \n";
	}
	else if (contadorRapazes == 1)
	{
		cout << "Há " << contadorRapazes << " rapaz na lista. \n";
	}
	if (contadorRaparigas > 1 || contadorRaparigas == 0)
	{
		cout << "Há" << contadorRaparigas << " raparigas na lista. \n";
	}
	else if (contadorRaparigas == 1)
	{
		cout << "Há " << contadorRaparigas << " rapariga na lista. \n";
	}
}
void buscarMenores()
{
	int contadorMenores = 0;
	int idade = 0;

	for (size_t i = 0; i <= 24; i++)
	{
		idade = 2025 - anos[i];
		if (idade < 18)
		{
			contadorMenores++;
		}
	}
	if (contadorMenores > 1 || contadorMenores == 0)
	{
		cout << "Há " << contadorMenores << " menores registado na lista \n";
	}
	else
	{
		cout << "Há " << contadorMenores << " menor registado na lista \n";
	}
}
void contadorFreguesias()
{
	string tempFreguesia = freguesias[0];
	int contadorFreguesia = 0;

	for (size_t i = 1; i <= 24; i++)
	{
		if (freguesias[i + 1] == tempFreguesia)
		{
			contadorFreguesia++;
			if (i == 24)
			{
				tempFreguesia = freguesias[i - 1];
			}
		}
	}
	if (contadorFreguesia > 1)
	{
		cout << "Há freguesias repetidas. \n";
	}
	else
	{
		cout << "Não há freguesias repetidas.\n";
	}
}
void calcularPredominancia()
{
	int contadorRapazes = 0;
	int contadorRaparigas = 0;
	for (size_t i = 0; i <= 24; i++)
	{
		if (sexos[i] == 'M')
		{
			contadorRapazes++;
		}
		if (sexos[i] == 'F')
		{
			contadorRaparigas++;
		}
	}
	if (contadorRapazes > contadorRaparigas)
	{
		cout << "Há mais rapazes. \n";
	}
	else
	{
		cout << "Há mais raparigas. \n";
	}
}
void escolherMenu()
{
	char ch = _getch();
	switch (ch)
	{
	case 'l':
		listarNomes();
		break;
	case 'r':
		reporNomes();
		break;
	case '2':
		lerContarNomes();
		break;

	case '4':
		buscarNome();
		break;
	case '6':
		contadorSexos();
		break;
	case '8':
		calcularPredominancia();
		break;
	case '0':
		contadorFreguesias();
		break;
	case 'a':
		buscarMenores();
		break;
	}

}

//função main ------------------------------------------------------------------- FUNÇÃO MAIN
int main() 
{
	//system("cls");
	// Configura consola para UTF-8
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	// Usar locale em português
	std::setlocale(LC_ALL, "Portuguese");
	SetConsoleTitle(TEXT("M U L T I A R R A Y"));
	
	inicializarArraysx4();
	listar();
	apresentarMenu();
	escolherMenu();
	
}












//---:
//std::cout << "\náéíóúàèìòùçãoÇÃÕ!\n";
//std::getline(std::cin, s);