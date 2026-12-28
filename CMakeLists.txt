cmake_minimum_required(VERSION 4.4)
project(c_study)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    add_compile_options(/utf-8)
elseif(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    add_compile_options(-finput-charset=UTF-8)
endif()

if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
    add_compile_options(-fexec-charset=UTF-8)
endif()

if(WIN32)
    set(_utf8_console_source "${CMAKE_CURRENT_BINARY_DIR}/utf8_console.cpp")
    file(WRITE "${_utf8_console_source}"
        "#include <windows.h>\n"
        "namespace {\n"
        "struct Utf8Console {\n"
        "    Utf8Console() { SetConsoleOutputCP(CP_UTF8); }\n"
        "};\n"
        "Utf8Console utf8Console;\n"
        "}\n")
endif()

file(GLOB_RECURSE _cpps CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp")

foreach(cpp IN LISTS _cpps)
    file(RELATIVE_PATH _relative_path "${CMAKE_CURRENT_SOURCE_DIR}" "${cpp}")
    if(_relative_path MATCHES "(^|/)(cmake-build-[^/]*|\\.[^/]+)(/|$)")
        continue()
    endif()

    file(READ "${cpp}" _contents)
    if(NOT _contents MATCHES "(^|[\n\r])[ \t]*(int|auto)[ \t]+main[ \t]*\\(")
        continue()
    endif()

    string(REGEX REPLACE "\\.cpp$" "" _target "${_relative_path}")
    string(REGEX REPLACE "[^A-Za-z0-9_]" "_" _target "${_target}")
    set(_sources "${cpp}"
            extends1/ex2/Car.cpp
            extends1/ex2/Car.h
            extends1/ex2/ElectricCar.cpp
            extends1/ex2/ElectricCar.h
            extends1/ex2/GasCar.cpp
            extends1/ex2/GasCar.h
            extends1/ex2/main.cpp
            extends1/ex3/Car.cpp
            extends1/ex3/Car.h
            extends1/ex3/ElectricCar.cpp
            extends1/ex3/ElectricCar.h
            extends1/ex3/GasCar.cpp
            extends1/ex3/GasCar.h
            extends1/ex3/HydrogenCar.cpp
            extends1/ex3/HydrogenCar.h
            extends1/ex3/main.cpp)
    get_filename_component(_source_dir "${cpp}" DIRECTORY)
    get_filename_component(_source_name "${cpp}" NAME_WE)
    if(EXISTS "${_source_dir}/${_source_name}.h")
        list(APPEND _sources "${_source_dir}/${_source_name}.h")
    endif()

    if(_relative_path STREQUAL "access/acesss1/ChildMain.cpp")
        list(APPEND _sources
                "access/acesss1/Child.cpp"
                "access/acesss1/Parent.cpp")
    endif()

    if(_relative_path STREQUAL "access/acesss1/ParentMain.cpp")
        list(APPEND _sources "access/acesss1/Parent.cpp")
    endif()

    if(_relative_path STREQUAL "extends1/access/ExtendsAccessMain.cpp")
        list(APPEND _sources
                "extends1/access/parent/parent.cpp"
                "extends1/access/child/child.cpp")
    endif()

    if(_relative_path STREQUAL "extends1/ex1/CarMain.cpp")
        list(APPEND _sources
                "extends1/ex1/ElectronicCar.cpp"
                "extends1/ex1/GasCar.cpp")
    endif()

    if(_relative_path STREQUAL "poly/basic/CastingMain0.cpp")
        list(APPEND _sources "poly/basic/Parent.cpp" "poly/basic/Child.cpp")
    endif()

    if(_relative_path MATCHES "^poly/basic/CastingMain(1|2|4|4_1)\\.cpp$")
        list(APPEND _sources "poly/basic/Child.cpp")
    endif()

    if(_relative_path STREQUAL "poly/basic/CastingMain3.cpp")
        list(APPEND _sources "poly/basic/Parent.cpp" "poly/basic/Child.cpp")
    endif()

    if(_relative_path MATCHES "^poly/ex1/AnimalSoundMain[12]\\.cpp$")
        list(APPEND _sources
                "poly/ex1/Cat.cpp"
                "poly/ex1/Dog.cpp"
                "poly/ex1/Cow.cpp")
    endif()

    if(_relative_path STREQUAL "poly/ex2/AnimalPolyMain1.cpp")
        list(APPEND _sources
                "poly/ex2/Animal.cpp"
                "poly/ex2/Cat.cpp"
                "poly/ex2/Dog.cpp"
                "poly/ex2/Cow.cpp")
    endif()

    if(_relative_path STREQUAL "poly/ex3/main.cpp")
        list(APPEND _sources
                "poly/ex3/AbstractAnimal.cpp"
                "poly/ex3/Cat.cpp"
                "poly/ex3/Cow.cpp"
                "poly/ex3/Dog.cpp")
    endif()

    if(_relative_path STREQUAL "poly/ex4/main.cpp")
        list(APPEND _sources
                "poly/ex4/AbstractAnimal.cpp"
                "poly/ex4/Cat.cpp"
                "poly/ex4/Cow.cpp"
                "poly/ex4/Dog.cpp")
    endif()

    if(_relative_path STREQUAL "poly/overriding/main.cpp")
        list(APPEND _sources
                "poly/overriding/Parent.cpp"
                "poly/overriding/Child.cpp")
    endif()

    if(_relative_path STREQUAL "poly/super1/main.cpp")
        list(APPEND _sources
                "poly/super1/Parent.cpp"
                "poly/super1/Child.cpp")
    endif()

    add_executable("${_target}" ${_sources})
    if(WIN32)
        target_sources("${_target}" PRIVATE "${_utf8_console_source}")
    endif()
endforeach()
