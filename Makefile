CXX = g++
CXXFLAGS = -std=c++17 -Wall -I. -INetworking -INetworking/sockets -INetworking/servers

SRCS = $(wildcard Networking/sockets/*.cpp) \
       $(wildcard Networking/servers/*.cpp) \
       $(wildcard Networking/*.cpp) \
       hdelibc.cpp \
       Networking/servers/test.cpp

OBJS = $(SRCS:.cpp=.o)
TARGET = HttpServer

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

clean:
	rm -f $(OBJS) $(TARGET)
