 /*
============================================================================================================================================================
Name : 22
Author : Parva Parmar
Description:  
22. Write a program to wait for data to be written into FIFO within 10 seconds, use select
system call with FIFO.
============================================================================================================================================================
*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<fcntl.h>
#include<sys/select.h>
#include<sys/stat.h>

int main(){
	int fd =  open("fifo22",O_RDONLY|O_NONBLOCK);

	fd_set set;
	struct timeval timeout;
	char buff[80];

	FD_ZERO(&set);
	FD_SET(fd,&set);

	timeout.tv_sec = 10;
	
	printf("Waiting for data (10s)... \n");
	int ret = select(fd+1,&set,NULL,NULL,&timeout);
	if(ret == 0){
		printf("Timeout no data recieved\n");
	}
	else{
		int n = read(fd,buff,sizeof(buff)-1);
		if(n>0){
			buff[n] = '\0';
			printf("Recieved: %s\n",buff);	
		}
	}

	close(fd);
	return 0;
}


/*
deku@Parva-Parmar:/media/deku/Data/HL2$ gcc Q22.c -o Q22
deku@Parva-Parmar:/media/deku/Data/HL2$ ./Q22
Waiting for data (10s)... 
Timeout no data recieved
*/