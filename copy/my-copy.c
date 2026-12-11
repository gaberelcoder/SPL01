#include <stdio.h>
#include <fcntl.h>
#define COUNT 1000
#include <stdlib.h>
#include <unistd.h>


int main(int argc, char *argv[]) {

        if (argc != 3){
		printf("Usage: %s original-file copy-file \n", argv[0]);
		exit(-1);
	}
	
	int src_fd;

	if(( src_fd = open(argv[1], O_RDONLY)) < 0){
		printf("Error opening source file\n");
		exit(-1);
	}



	int dst_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	
	if(dst_fd < 0){
		printf("Error \n");
		close(src_fd);
		exit(-2);

	}
	char buf[COUNT];
	int num_read;
	while (( num_read = read(src_fd, buf, COUNT)) > 0)
	{
	if (write (dst_fd, buf, num_read) < 0 ){
		printf("coud't write\n");
		close(src_fd);
		close(dst_fd);
		exit (-3);
	}

	}
	
	close(dst_fd);
	close(src_fd);
	return (num_read < 0) ? 1 : 0;
		
}

