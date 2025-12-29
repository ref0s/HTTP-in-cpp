#include "SimpleServer.hpp"

HDE::SimpleServer::SimpleServer(int domain, int service, int protocol, int port, u_long interface, int backlogParameter)
{
    socket = std::make_unique<ListeningSocket>(domain, service, protocol, port, interface, backlogParameter);
}

HDE::ListeningSocket *HDE::SimpleServer::get_socket()
{
    return socket.get();
}
