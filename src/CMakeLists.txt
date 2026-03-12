
add_executable(meu_app
    main.cpp
)

target_link_libraries(meu_app
    PUBLIC
        fmt::fmt
        spdlog::spdlog
)

find_package(fmt CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)
