#include <stdio.h>
#include <fcntl.h>
#define COUNT 1000
#include <stdlib.h>
#include <unistd.h>


int main(int argc, char *argv[]) {

        if (argc != 3){
		printf("Error\n");
		exit(-1);
	}
	

	if (rename(argv[1], argv[2]) < 0) {
    	perror("rename");
    	return 1;
	}	
	exit (0);
		
}

