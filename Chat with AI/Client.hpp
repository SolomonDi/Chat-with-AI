#pragma once

#include<boost/beast/core.hpp>
#include<boost/beast/http.hpp>
#include<boost/asio.hpp>
#include<nlohmann/json.hpp>
#include<string>
#include<vector>

namespace net = boost::asio;
namespace http = boost::beast::http;
using tcp = net::ip::tcp;


class Client {
private:

	std::string _host;
	std::string _port;

public:

	Client(const std::string& host = "localhost", const std::string& port = "11434");

public:

	nlohmann::json sendChatRequest(const std::vector<nlohmann::json>& msg, const std::string& mode);



};