#include "SimpleSocket.hpp"

namespace HDE
{
    SimpleSocket::SimpleSocket(int domain, int service, int protocol, int port, u_long interface)
    {
        // define address structure
        address.sin_family = domain;
        address.sin_port = htons(port);
        address.sin_addr.s_addr = htonl(interface);

        // establish socket
        socketParameter = ::socket(domain, service, protocol);
        test_connection(socketParameter);
    }

    void SimpleSocket::test_connection(int item_to_test)
    {
        if (item_to_test < 0)
        {
            perror("failed to create socket");
            throw std::runtime_error("Failed to connect to network");
        }
    }

    struct sockaddr_in SimpleSocket::get_address()
    {
        return address;
    }

    int SimpleSocket::get_socket()
    {
        return socketParameter;
    }

    int SimpleSocket::get_connection()
    {
        return connection;
    }

    void SimpleSocket::set_connection(int connectParameter)
    {
        connection = connectParameter;
    }
}
