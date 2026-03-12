#include "app/app.hpp"
#include "utils/string_utils.hpp"

#include <fmt/core.h>
#include <spdlog/spdlog.h>

void run_app() {
    auto texto = to_upper("ola cmake com vcpkg");
    spdlog::info("Mensagem convertida: {}", texto);
    fmt::print("Executando app: {}\n", texto);
}