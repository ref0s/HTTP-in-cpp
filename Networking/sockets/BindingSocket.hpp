#ifndef BindingSocket_hpp
#define BindingSocket_hpp

#include <stdio.h>
#include "SimpleSocket.hpp"

namespace HDE
{
    class BindingSocket : public SimpleSocket
    {
    private:
        int binding;
        int connect_to_network(int socket, struct sockaddr_in address) override;

    public:
        BindingSocket(int domain, int service, int protocol, int port, u_long interface);
        int get_binding();
    };
}

#endif /* BindingSocket_hpp */
