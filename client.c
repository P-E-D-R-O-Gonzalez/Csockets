#include <stdio.h>
#include <stdlib.h>
#include <Types.h>
#include <socket.h:
#include <netinet/in.h>

int main()
{
	int net_socket;
	net_socket = socket(AF_INET, SOCK_STREAM, 0);

	// address structure
	struct sockaddr_in server_address;
	server_address.sin_family = AF_INET;
	server_address.sin_port = htons(9002);
	server_address.sin_addr.s_addr = INADDR_ANY;

	int connection_status = connect(net_socket, (struct sockaddr *) &server_address, sizeof(server_address);
	if (connection_status == -1)
	{
		printf("There was an error making a connection to the remote socket \n\n");
	}
	
	// receive data from the server
	char server_response[256];
	recv(net_socket,&server_response,sizeof(server_response),0);
	
	// print response
	printf("the server sent the data: "%s\n", server_response);
	close(net_socket);

	return 0;
}