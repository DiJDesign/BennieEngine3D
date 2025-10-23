#include "Logger.h"
#include <chrono>
#include <iomanip>
#include <iostream>


Logger& Logger::get() {
    static Logger instance;
    return instance;
}

void Logger::setLogFile(const std::string& path) {
    logStream.open(path, std::ios::out | std::ios::app);
}

void Logger::log(const std::string& message, LogLevel level) {
    std::string time = timestamp();
    std::string levelStr = levelToString(level);
    std::string fullMessage = "[" + time + "] [" + levelStr + "] " + message;

    // Terminal output with color
    std::string colored = colorPrefix(level) + fullMessage + colorReset();
    if (level == LogLevel::Error)
        std::cerr << colored << std::endl;
    else
        std::cout << colored << std::endl;

    // File output (no color)
    if (logStream.is_open())
        logStream << fullMessage << std::endl;
}

std::string Logger::timestamp() const {
    auto now = std::chrono::system_clock::now();
    auto t = std::chrono::system_clock::to_time_t(now);
    std::tm tm = *std::localtime(&t);

    std::ostringstream oss;
    oss << std::put_time(&tm, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}

std::string Logger::levelToString(LogLevel level) const {
    switch (level) {
        case LogLevel::Info: return "INFO";
        case LogLevel::Warning: return "WARN";
        case LogLevel::Error: return "ERROR";
        case LogLevel::Debug: return "DEBUG";
        default: return "UNKNOWN";
    }
}

std::string Logger::colorPrefix(LogLevel level) const {
    switch (level) {
        case LogLevel::Info: return "\033[32m";   // Green
        case LogLevel::Warning: return "\033[33m"; // Yellow
        case LogLevel::Error: return "\033[31m";   // Red
        case LogLevel::Debug: return "\033[36m";   // Cyan
        default: return "\033[0m";
    }
}

std::string Logger::colorReset() const {
    return "\033[0m";
}
