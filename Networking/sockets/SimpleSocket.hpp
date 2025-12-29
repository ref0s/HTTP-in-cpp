#ifndef SimpleSocket_hpp
#define SimpleSocket_hpp

#include <stdio.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>
#include <iostream>

namespace HDE
{
    class SimpleSocket
    {
    protected:
        struct sockaddr_in address;
        int socketParameter;
        int connection;

    public:
        // constructor
        SimpleSocket(int domain, int service, int protocol, int port, u_long interface);

        // pure virtual function (implemented in derived class)
        virtual int connect_to_network(int sock, struct sockaddr_in address) = 0;

        // helper/test function
        void test_connection(int item_to_test);

        // getters
        struct sockaddr_in get_address();
        int get_socket();
        int get_connection();

        // setters
        void set_connection(int connectParameter);
    };
}

#endif /* SimpleSocket_hpp */
