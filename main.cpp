#include <iostream>
using namespace std;
int main(){
	int numAlunos;
	int notas[9];
	int media[3];
	cout << "Informe quantos alunos deseja cadastrar (Max 3)";
	cin >> numAlunos;
	if(numAlunos>3 || numAlunos<1){
		cout << "Opção não suportada (Max 3)";
		return 0;
	}
	for(int i=0;i<numAlunos;i++){
		cout << "Nota do aluno " << i + 1 << ":" << endl;
			int soma = 0;
			for(int j=0;j<3;j++){
				cout << "Informe a nota " << j + 1 << ":";
				cin >> notas[i*3+j];
				soma += notas[i*3+j];
				media[i] = soma / 3.0;
				
			}
			if(media[i]>=6){
					cout << "Voce foi aprovado" << endl;
				}else{
					cout << "Voce reprovou" << endl;
				}
	}
	
	
	
	
	
	
	
	
	return 0;
}