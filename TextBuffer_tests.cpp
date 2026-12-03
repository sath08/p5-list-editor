#include "TextBuffer.hpp"
#include "unit_test_framework.hpp"

using namespace std;

// Add your test cases here

TEST(test_empty) {
    List<int> l;
    ASSERT_TRUE(l.empty());
    l.push_back(1);
    ASSERT_TRUE(!l.empty());
    l.pop_back();
    ASSERT_TRUE(l.empty())
}

TEST(test_size) {
    List<int> l;
    ASSERT_EQUAL(0, l.size());
    l.push_back(1);
    ASSERT_EQUAL(1, l.size());
    l.pop_back();
    ASSERT_EQUAL(0, l.size());
}

TEST(test_front) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    ASSERT_EQUAL(l.front(), 1);
    l.front() = 10;
    ASSERT_EQUAL(l.front(), 10);
}

TEST(test_back) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    ASSERT_EQUAL(l.back(), 3);
    l.back() = 10;
    ASSERT_EQUAL(l.back(), 10);
}

TEST(test_push_front) {
    List<int> l;
    l.push_front(1);
    l.push_front(2);
    l.push_front(3);

    List<int>::Iterator i = l.begin();
    ASSERT_EQUAL(*i, 3);
    i++;
    ASSERT_EQUAL(*i, 2);
    i++;
    ASSERT_EQUAL(*i, 1);
}

TEST(test_push_front_empty) {
    List<int> l;
    l.push_front(1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
}

TEST(test_push_back) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.begin();
    ASSERT_EQUAL(*i, 3);
    i++;
    ASSERT_EQUAL(*i, 2);
    i++;
    ASSERT_EQUAL(*i, 1);
}

TEST(test_push_back_empty) {
    List<int> l;
    l.push_back(1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
}

TEST(test_pop_front) {
}

TEST(test_pop_front_empty) {
}

TEST(test_pop_back) {
}

TEST(test_pop_back_empty) {
}

TEST(test_copy_ctor_independent) {
}

TEST(test_copy_ctor_empty) {
}



TEST_MAIN()
