#pragma once
#include <string>

class HttpServer {
public:
    explicit HttpServer(int port);

    // Serve static files from a folder (your React build)
    void serveStatic(const std::string& folder);

    // Start the HTTP server loop
    void start();

private:
    int port;
    std::string staticFolder;
};
