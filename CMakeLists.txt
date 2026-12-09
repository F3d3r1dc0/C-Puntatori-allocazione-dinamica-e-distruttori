cmake_minimum_required(VERSION 3.20)
project(EserciziPuntatori CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Un eseguibile per ogni esercizio: es01, es02, ..., es10
foreach(num 01 02 03 04 05 06 07 08 09 10)
    add_executable(es${num} es${num}.cpp)
endforeach()
