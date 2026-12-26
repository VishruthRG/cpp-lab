#include <gtest/gtest.h>
#include <utility>
#include "unique-ptr.hpp"

int g_deletes = 0;

struct CountingDelete {
    void operator()(int* p) const { ++g_deletes; delete p; }
};

TEST(UPTR, MoveLeavesSourceEmptyAndDeletesOnce) {
    g_deletes = 0;
    {
        UPTR<int, CountingDelete> a(new int{5});
        UPTR<int, CountingDelete> b = std::move(a);
        EXPECT_FALSE(a);
        EXPECT_EQ(*b, 5);
    }
    EXPECT_EQ(g_deletes, 1);
}