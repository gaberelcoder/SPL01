#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>
#define COUNT 100
#include <stdlib.h>

int main(int argc, char** argv){
	
	for (int i=1 ; i<argc ;i++ )
	{
		if (i>1){printf(" ");}
		printf("%s",argv[i]);
	}
		printf("\n");
	exit (0);

}

	

