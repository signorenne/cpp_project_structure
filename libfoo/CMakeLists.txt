### Library libfoo
add_library(libfoo STATIC src/foo.cpp
        include/libfoo/foo.hpp)
add_library(libfoo::libfoo ALIAS libfoo)
set_target_properties(libfoo PROPERTIES VERSION 0.0)
target_include_directories(libfoo PUBLIC include PRIVATE src)
target_link_libraries(libfoo PRIVATE fmt::fmt)
target_compile_options(libfoo PRIVATE -Wall -Wextra -pedantic -Werror)
target_compile_features(libfoo PRIVATE cxx_std_17)


### Testing libfoo
add_executable(libfoo_tests tests/main.cpp)
target_link_libraries(libfoo_tests PRIVATE doctest::doctest libfoo::libfoo)
target_compile_options(libfoo_tests PRIVATE -Wall -Wextra -pedantic -Werror)
target_compile_features(libfoo_tests PRIVATE cxx_std_17)


### Subdirectories
add_subdirectory(docs)
