add_library(meu_core
    app/app.cpp
    utils/string_utils.cpp
)

target_include_directories(meu_core
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

find_package(fmt CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)

target_link_libraries(meu_core
    PUBLIC
        fmt::fmt
        spdlog::spdlog
)

add_executable(meu_app
    main.cpp
)

target_link_libraries(meu_app
    PRIVATE
        meu_core
)