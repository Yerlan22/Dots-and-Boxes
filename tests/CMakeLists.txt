# Quickstart CMake taken from:
# https://google.github.io/googletest/quickstart-cmake.html

set(CMAKE_CXX_STANDARD 17)
include(FetchContent)
FetchContent_Declare(
googletest
GIT_REPOSITORY https://github.com/google/googletest.git
GIT_TAG release-1.12.1
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)
enable_testing()
# Se define un ejecutable de pruebas "dotsboxes",
# que requiere los siguientes archivos .cc para ser compilado.
add_executable(
dotsboxes_test
dotsboxes_test.cc
${DotsAndBoxes_SOURCE_DIR}/src/Tablero.cc
${DotsAndBoxes_SOURCE_DIR}/src/Celda.cc
${DotsAndBoxes_SOURCE_DIR}/src/Jugada.cc
${DotsAndBoxes_SOURCE_DIR}/src/Jugador.cc
${DotsAndBoxes_SOURCE_DIR}/src/IAIntermedia.cc
)
# dotsboxes_test requiere los archivos de encabezados
# en el folder include
target_include_directories(dotsboxes_test PUBLIC "${DotsAndBoxes_SOURCE_DIR}/include")
# Finalmente, enlazamos con la librería de Google Test
target_link_libraries(
dotsboxes_test
GTest::gtest_main
)
include(GoogleTest)
# Añadan esto para permitir que ctest pueda descubrir
# las pruebas automáticamente
gtest_discover_tests(dotsboxes_test)
