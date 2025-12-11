#include "backend/server/HttpServer.hpp"
#include <iostream>

int main() {
    HttpServer server(3001);

    // Serve your built React frontend
    server.serveStatic("../frontend/dist");

    server.start();

    return 0;
}
