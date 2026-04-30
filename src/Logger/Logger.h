//
// Created by Gaurav Dawra on 14/01/22.
//

#pragma once

#include <string>

namespace Quacky {
	class Logger {
	public:
		enum LogLevel {
			WARNING = 0,
			ERROR,
			INFO,
			DEBUG,
			PLAIN,
			DEFAULT
		};

//		template<typename T>
		static void log(const std::string& msg, LogLevel level);
		
	private:
		static const std::string m_HeadPrefix;
		static std::string getPrefixOfLevel(LogLevel level);
	};

	#define LOG_WARNING(msg) Quacky::Logger::log(msg, Quacky::Logger::LogLevel::WARNING)
	#define LOG_ERROR(msg)   Quacky::Logger::log(msg, Quacky::Logger::LogLevel::ERROR)
	#define LOG_INFO(msg)    Quacky::Logger::log(msg, Quacky::Logger::LogLevel::INFO)
	#define LOG_PLAIN(msg)   Quacky::Logger::log(msg, Quacky::Logger::LogLevel::PLAIN)
	#define LOG(msg)         Quacky::Logger::log(msg, Quacky::Logger::LogLevel::DEFAULT)
	
#ifdef QUACKY_DEBUG
	#define LOG_DEBUG(msg)   Quacky::Logger::log(msg, Quacky::Logger::LogLevel::DEBUG)
#else
	#define LOG_DEBUG(msg)
#endif
}