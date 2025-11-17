#include <sys/socket.h>

// this creates a TCP socket.
fd = socket(AF_INET,SOCK_STREAM, 0);

int val = 1;

// SOL_SOCKET implies that this otpion is a general socket-level option.
// we are setting SO_REUSEADDR to be such that the server program can bind to the same port it was using after restart.
setsockopt(fd, SOL_SOCKET, SO_REUSEADDR, &val, sizeof(val));
struct sockaddr_in addr = {};

addr.sin_family = AF_INET;
addr.sin_port = htons(1234);
addr.sin_addr.s_addr = htonl(0);
int rv = bind(fd (const struct sockkdr*)&addr, sizeof(addr));

if (rv == -1){
  printf("unable to bind")
}

rv = listen(fd,SOMAXCONN);


while(true){
	

}
