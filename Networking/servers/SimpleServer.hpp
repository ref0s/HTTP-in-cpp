#ifndef SimpleServer_hpp
#define SimpleServer_hpp

#include <cstdio>
#include <memory>
#include "sockets/hdelibc-sockets.hpp"

namespace HDE
{
    class SimpleServer
    {
    private:
        std::unique_ptr<ListeningSocket> socket;
        virtual void accepter() = 0;
        virtual void handler() = 0;
        virtual void responder() = 0;

    public:
        SimpleServer(int domain, int service, int protocol, int port, u_long interface, int backlogParameter);
        virtual void launch() = 0;
        ListeningSocket *get_socket();
    };
} // namespace HDE

#endif // SimpleServer_hpp
