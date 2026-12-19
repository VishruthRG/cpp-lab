#include <gtest/gtest.h>
#include "add.hpp"
TEST(Add, Basic) { EXPECT_EQ(add(2, 3), 5); }