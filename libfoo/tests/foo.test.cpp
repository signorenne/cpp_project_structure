#include <doctest/doctest.h>
#include <libfoo/foo.hpp>
TEST_CASE("testing the giveMeFive function") { CHECK(Foo::giveMeFive() == 5); }
