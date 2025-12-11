#include "backend/server/HttpServer.hpp"
#include "httplib.h"
#include <filesystem>
#include <iostream>

HttpServer::HttpServer(int port)
    : port(port)
{}

void HttpServer::serveStatic(const std::string& folder) {
    staticFolder = folder;
}

void HttpServer::start() {
    httplib::Server svr;

    if (!staticFolder.empty()) {
        svr.set_mount_point("/", staticFolder.c_str());
        std::cout << "Serving static files from: " << staticFolder << std::endl;
    }

    std::cout << "Starting server on port " << port << "..." << std::endl;
    svr.listen("0.0.0.0", port);
}
