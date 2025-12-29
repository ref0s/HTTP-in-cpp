#include "ListeningSocket.hpp"
#include <sys/socket.h>

HDE::ListeningSocket::ListeningSocket(int domain, int service, int protocol, int port, u_long interface, int backlogParameter)
    : BindingSocket(domain, service, protocol, port, interface)
{

    backlog = backlogParameter;
    start_listening();
    test_connection(listening);
}

void HDE::ListeningSocket::start_listening()
{
    listening = listen(get_socket(), backlog);
    test_connection(listening);
}

int HDE::ListeningSocket::get_listening()
{
    return listening;
}