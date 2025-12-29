#include "ConnectingSocket.hpp"

namespace HDE
{
    ConnectingSocket::ConnectingSocket(int domain, int service, int protocol, int port, u_long interface)
        : SimpleSocket(domain, service, protocol, port, interface)
    {
        set_connection(connect_to_network(get_socket(), get_address()));
        test_connection(get_connection());
    }

    int ConnectingSocket::connect_to_network(int socket, struct sockaddr_in address)
    {
        return ::connect(socket, (struct sockaddr *)&address, sizeof(address));
    }
}
