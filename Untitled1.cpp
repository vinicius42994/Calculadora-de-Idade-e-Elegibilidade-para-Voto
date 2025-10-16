#include <iostream>
using namespace std;
int main(){
	int Anoatual,Anonasc,Idade,anoVoto;
	cout << "Informe o ano atual: " ;
	cin >> Anoatual;
	cout << "Informe o seu ano de nascimento: " ;
	cin >> Anonasc;
	Idade = Anoatual-Anonasc;
	anoVoto =Anonasc+18;
	if(Idade>=18){
		cout << "Voce tem ou fara " << Idade << " anos, voce ja pode votar!" << endl ;
	}else if(Idade==1){
		cout << "Voce tem apenas " << Idade << " ano, voce não pode votar!" << endl;
		cout << "Voce podera votar a partir de " << anoVoto << "." << endl;
	}else if(Idade==0){
		cout << "Voce ainda nem chegou a nascer!" << endl;
	}else{
		cout << "Voce tem ou fara " << Idade << " anos, voce não pode votar!." << endl;
		cout << "Voce podera votar a partir de " << anoVoto << "." << endl;
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
