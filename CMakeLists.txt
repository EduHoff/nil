cmake_minimum_required(VERSION 3.23)

project(nil LANGUAGES C)

add_executable(nil)

target_sources(nil
  PRIVATE
    src/main.c
)

target_include_directories(nil PRIVATE src)
target_compile_options(nil PRIVATE -Wall -Wextra)
