#pragma once
#include <string>
#include <fstream>
#include <sstream>


enum class LogLevel {
    Info,
    Warning,
    Error,
    Debug
};

class Logger {
public:
    static Logger& get();

    void setLogFile(const std::string& path);
    void log(const std::string& message, LogLevel level = LogLevel::Info);

    template<typename... Args>
    void logf(LogLevel level, Args&&... args) {
        std::ostringstream oss;
        (oss << ... << args);
        log(oss.str(), level);
    }

private:
    Logger() = default;
    std::ofstream logStream;

    std::string levelToString(LogLevel level) const;
    std::string timestamp() const;
    std::string colorPrefix(LogLevel level) const;
    std::string colorReset() const;
};
