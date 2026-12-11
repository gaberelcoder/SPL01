#include <stdio.h>
#include <unistd.h>
#define SIZE 1024
#include <stdlib.h>


int main (){
	char cwd[SIZE];

	if ((getcwd(cwd, sizeof(cwd)) != NULL)){
		printf("%s\n",cwd);
	}else{
		printf("error occurred\n");
		return (-1);
	}
	
	exit(0);
}

