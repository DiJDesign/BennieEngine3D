#include "core/Engine.h"
#include "core/utils/Logger.h"

int main() {
    Logger::get().setLogFile("engine.log");
    Logger::get().log("Starting Bennie Engine 3D", LogLevel::Info);

    Engine::get().run();
    return 0;
}
