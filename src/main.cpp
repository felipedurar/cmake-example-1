
#include <fmt/core.h>
#include <spdlog/spdlog.h>


int main() {
    std::string texto = "Olá Mundo";
    spdlog::info("Mensagem: {}", texto);
    fmt::print("Executando app: {}\n", texto);
    //spdlog::
    return 0;
}
