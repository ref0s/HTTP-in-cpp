#include "BindingSocket.hpp"

namespace HDE
{
    BindingSocket::BindingSocket(int domain, int service, int protocol, int port, u_long interface)
        : SimpleSocket(domain, service, protocol, port, interface)
    {
        set_connection(connect_to_network(get_socket(), get_address()));
        test_connection(get_connection());
    }

    int BindingSocket::connect_to_network(int socket, struct sockaddr_in address)
    {
        return bind(socket, (struct sockaddr *)&address, sizeof(address));
    }

    int BindingSocket::get_binding()
    {
        return binding;
    }
}
