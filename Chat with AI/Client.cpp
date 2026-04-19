#include"Client.hpp"

#include<iostream>

Client::Client(const std::string& host = "localhost", const std::string& port = "11434") : _host(host), _port(port) {}

nlohmann::json Client::sendChatRequest(const std::vector<nlohmann::json>& msg, const std::string& mode) {

	try {

		net::io_context io_c;
		tcp::resolver resolver{ io_c };
		tcp::socket sock{ io_c };

		auto const res = resolver.resolve(_host, _port);

		net::connect(sock, res);

	}

}

