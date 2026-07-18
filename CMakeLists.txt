cmake_minimum_required(VERSION 3.16)

project(OrderBook)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(orderbook

    main.cpp
    src/order.cpp

)

target_include_directories(orderbook

    PRIVATE

    include

)

target_compile_options(orderbook
    
    PRIVATE

    -Wall
    -Wextra
    -Wpedantic

)   