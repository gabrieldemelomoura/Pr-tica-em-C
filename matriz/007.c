#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define tfe 30
#define tfn 50
#define tfh 35
int main(){
	char vMedico[tfe][tfn];
	char vPaciente[tfe][tfn];
	char vProcedimento[tfe][tfn];
	char vDataHist[tfh][tfn];
	
	int vMed[tfe];
	int vPac[tfe];
	int vProc[tfe];
	int vMedHist[tfh];
	int vPacHist[tfh];
	int vProcHist[tfh];
	
	int op, tlm = 0, codTeste, tlp = 0, codPacienteT, tlpr = 0, codProcT, tlpp = 0, i, pos;

	printf("=================================\n");	
	printf("=====Escolha uma das opçãoes:====\n");
	printf("=================================\n");
	printf("1 - Cadastro de médico:\n");
	printf("2 - Cadastro de paciente:\n");
	printf("3 - Cadastro de procedimento:\n");
	printf("4 - Lançamento de procedimento:\n");
	printf("5 - Excluir médico:\n");
    printf("6 - Exibir relatório:\n");
	printf("0 - Sair\n");
	printf("\n");
	scanf("%d", &op);
	
	while(op > 0 && op <= 6){
		switch(op){
			case 1:
			{
				if(tlm < tfe){
                    printf("Digite o código do médico:\n");
                    scanf("%d", &codTeste);

                    pos = 0;
                    while(pos < tlm && codTeste != vMed[pos])
                        pos++;

                    if(pos == tlm){
                        vMed[tlm] = codTeste;

                        printf("Digite o nome do médico:\n");
                        fflush(stdin);
                        gets(vMedico[tlm]);
                        strupr(vMedico[tlm]);

                        tlm++;
                    }
                    else
                        printf("Médico já cadastrado!\n");
                }
            
                else
                    printf("Sem espaço para armazenamento!\n");
                break;
            }
            case 2:
            {
                if(tlp < tfe){
                    printf("Digite o código do paciente:\n");
                    scanf("%d", &codPacienteT);

                    pos = 0;
                    while(pos < tlp && codPacienteT != vPac[pos])
                        pos++;

                    if(pos == tlp){
                        vPac[tlp] = codPacienteT;

                        printf("Digite o nome do passiente:\n");
                        fflush(stdin);
                        gets(vPaciente[tlp]);
                        strupr(vPaciente[tlp]);

                        tlp++;
                    }
                    else    
                        printf("Paciente já cadastrado!\n");
                }
                
                else   
                    printf("Sem espaço para armazenamento!\n");

                break;
            }
            case 3:
            {
                if(tlpr < tfe){
                    printf("Digite o código do procedimento:\n");
                    scanf("%d", &codProcT);

                    pos = 0;
                    while(pos < tlpr && codProcT != vProc[pos])
                        pos++;
                        
                    if(pos == tlpr){
                        vProc[tlpr] = codProcT;

                        printf("Procedimento:\n");
                        fflush(stdin);
                        gets(vProcedimento[tlpr]);
                        strupr(vProcedimento[tlpr]);
                        tlpr++;
                    }
                    else    
                        printf("Procedimento já esta lançado!\n");
                }
                else
                    printf("Sem espaços para novos lançamentos!\n");
                break;
            }
            case 4:
            {
                printf("Digite o código do médico:\n");
                scanf("%d", &codTeste);

                pos = 0;
                while(pos < tlm && codTeste != vMed[pos])
                    pos++;

                if(pos < tlm){
                    printf("Digite o código do paciente:\n");
                    scanf("%d", &codPacienteT);

                    pos = 0;
                    while(pos < tlp && codPacienteT != vPac[pos])
                        pos++;

                    if(pos < tlp){
                        printf("Digite o código do procedimento:\n");
                        scanf("%d", &codProcT);

                        pos = 0;
                        while(pos < tlpr && codProcT != vProc[pos])
                            pos++;

                        if(pos < tlpr){
                            if(tlpp < tfh){
                                vMedHist[tlpp] = codTeste;
                                vPacHist[tlpp] = codPacienteT;
                                vProcHist[tlpp] = codProcT;
                                printf("Digite a data do procedimento:\n");
                                fflush(stdin);
                                gets(vDataHist[tlpp]);

                                tlpp++;

                                for(i = 0; i < tlpp; i++){
                                    printf("Médico: %d | Paciente: %d | Procedimento: %d | Data: %s\n",
                                    vMedHist[i], vPacHist[i], vProcHist[i], vDataHist[i]);
                                }
                            }
                            else
                                printf("Sem espaço para cadastrar procedimento!\n");
                        }
                        else
                            printf("Procedimento não encontrado!\n");
                    }
                    else
                        printf("Paciente não encontrado!\n");
                }
                else
                    printf("Médico não cadastrado!\n");
                break;
            }
            case 5:
            {
                printf("Digite o código do médico:\n");
                scanf("%d", &codTeste);

                pos = 0;
                while(pos < tlm && codTeste != vMed[pos])
                    pos++;

                if(pos == tlm)
                    printf("Médico não encontrado:\n");
                else{
                    pos = 0;
                    while(pos < tlpp && codTeste != vMedHist[pos])
                        pos++;
                    if(pos == tlpp){
                        for(i = pos; i < tlm - 1; i++){
                            strcpy(vMedico[i], vMedico[i + 1]);
                            vMed[i] = vMed[i + 1];
                        }
                        tlm--;
                        printf("Médico excluido!\n");
                    }
                    else
                        printf("O médico só poderá ser excluído se não houver nenhum lançamento de procedimento para pacientes efetuados por esse médico!\n");
                }
                break;
            }
            case 6:
            {
                for(i = 0; i < tlpp; i++){
                    printf("Médico: %d | Paciente: %d | Procedimento: %d | Data: %s\n",
                            vMedHist[i], vPacHist[i], vProcHist[i], vDataHist[i]);
                }
                break;
            }
            default:
                printf("Opção inválida!\n");
		}
        
        printf("=================================\n");	
        printf("=====Escolha uma das opçãoes:====\n");
        printf("=================================\n");
        printf("1 - Cadastro de médico:\n");
        printf("2 - Cadastro de paciente:\n");
        printf("3 - Cadastro de procedimento:\n");
        printf("4 - Lançamento de procedimento:\n");
        printf("5 - Excluir médico:\n");
        printf("6 - Exibir relatório:\n");
        printf("0 - Sair\n");
        printf("\n");
        scanf("%d", &op);
	}
	
	return 0;
}