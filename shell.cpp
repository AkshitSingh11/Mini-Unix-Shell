#include <iostream>
#include <string.h>
#include <unistd.h>
#include <cstdlib>
#include <stdio.h>


#include <sys/types.h>
#include <sys/wait.h>

#define TOKENSIZE 100


using namespace std;
void  StrTokenizer(char *line, char **argv);
void  myExecvp(char **argv);

int main()
{
	char input[250];
	char *argv[TOKENSIZE];

	while(true)
	{
        char cwd[1024];
		getcwd(cwd, sizeof(cwd));
		cout<< "cwushell-> "<< cwd << "$ ";
		cin.getline(input,250);
		StrTokenizer(input, argv);  
		if (strcmp(input, "exit") == 0)  
		{
			break;
		}
		else if (strlen(input) == 0)
        {
			continue;
		}
        else if (strcmp(argv[0], "cd") == 0){
            if (argv[1] != NULL) {
                if (chdir(argv[1]) != 0) {
                   cout << "cd: " << argv[1] << ": No such file or directory" << endl;
                }
            } else {
                cout << "cd: missing argument" << endl;
            }
        } 
        else 
        {
		    myExecvp(argv);
        }
    }
	return 0;
}

void  myExecvp(char **argv)
{
	pid_t  pid;
	int childStatus;
	pid = fork();
	if(pid == 0)
	{
		childStatus = execvp(*argv, argv);
		if (childStatus < 0){
			cout<<"ERROR:wrong input"<<endl;
		}
		exit(0);

	}
	else if(pid < 0)
	{
		cout<< "something went wrong!"<<endl;
	}
	else 
	{   
        int status;
		waitpid(pid, &status , 0);

	}
}

void StrTokenizer(char *input, char **argv)
{
	char *stringTokenized;
	stringTokenized = strtok(input, " ");
	while(stringTokenized != NULL)
	{
		*argv++  = stringTokenized;
		stringTokenized = strtok(NULL, " ");
	}

	*argv = NULL;
}