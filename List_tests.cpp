#include "List.hpp"
#include "unit_test_framework.hpp"

using namespace std;

// Add your test cases here

TEST(test_empty) {
    List<int> l;
    ASSERT_TRUE(l.empty());
    l.push_back(1);
    ASSERT_TRUE(!l.empty());
    l.pop_back();
    ASSERT_TRUE(l.empty());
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
    ASSERT_EQUAL(*i, 1);
    i++;
    ASSERT_EQUAL(*i, 2);
    i++;
    ASSERT_EQUAL(*i, 3);
}

TEST(test_push_back_empty) {
    List<int> l;
    l.push_back(1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
}

TEST(test_pop_front) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.pop_front();
    ASSERT_EQUAL(l.size(), 2);
    ASSERT_EQUAL(l.front(), 2);
    ASSERT_EQUAL(l.back(), 3);
}

TEST(test_pop_front_empty) {
    List<int> l;
    l.push_back(1);
    ASSERT_EQUAL(l.size(), 1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
    l.pop_front();
    ASSERT_EQUAL(l.size(), 0);
    ASSERT_TRUE(l.empty());
}

TEST(test_pop_back) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.pop_back();
    ASSERT_EQUAL(l.size(), 2);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 2);
}

TEST(test_pop_back_empty) {
    List<int> l;
    l.push_back(1);
    ASSERT_EQUAL(l.size(), 1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
    l.pop_back();
    ASSERT_EQUAL(l.size(), 0);
    ASSERT_TRUE(l.empty());
}

TEST(test_copy_ctor_independent) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int> l2(l);
    ASSERT_EQUAL(l2.size(), 3);
    ASSERT_EQUAL(l2.front(), 1);
    ASSERT_EQUAL(l2.back(), 3);

    l2.push_back(4);
    ASSERT_EQUAL(l.size(), 3);
    ASSERT_EQUAL(l.back(), 3);
}

TEST(test_copy_ctor_empty) {
    List<int> l;
    List<int> l2(l);
    ASSERT_TRUE(l2.empty());
    ASSERT_EQUAL(l2.size(), 0);
    
    l2.push_back(1);
    ASSERT_TRUE(l.empty());
}

TEST(test_assign) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int> l2;
    l2.push_back(2);
    l2.push_back(1);

    l2 = l;
    ASSERT_EQUAL(l2.size(), 3);
    ASSERT_EQUAL(l2.front(), 1);
    ASSERT_EQUAL(l2.back(), 3);

    l2.push_back(3);
    l2.push_back(4);
    ASSERT_EQUAL(l.size(), 3);
    ASSERT_EQUAL(l.back(), 3);

    l2.front() = 10;
    ASSERT_EQUAL(l.front(), 1);

    List<int> l3;
    l2 = l3;
    ASSERT_TRUE(l2.empty());
    l2.push_back(10);
    ASSERT_EQUAL(l2.front(), 10);
    ASSERT_EQUAL(l2.back(), 10);
}

TEST(test_erase_first) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.erase(l.begin());
    ASSERT_EQUAL(l.front(), 2);
    ASSERT_EQUAL(*i, 2);
}

TEST(test_erase_last) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.end();
    i--;
    i = l.erase(i);
    ASSERT_EQUAL(l.back(), 2);
}

TEST(test_erase_middle) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.begin();
    i++;
    i = l.erase(i);
    ASSERT_EQUAL(*i, 3);

    i = l.end();
    i--;
    i--;
    ASSERT_EQUAL(*i, 1);
}

TEST(test_erase_only) {
    List<int> l;
    l.push_back(1);

    List<int>::Iterator i = l.begin();
    i = l.erase(i);
    ASSERT_TRUE(l.empty());
}

TEST(test_insert_front) {
    List<int> l;
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.insert(l.begin(), 1);
    ASSERT_EQUAL(*i, 1);
    ASSERT_EQUAL(l.front(), 1);
}

TEST(test_insert_back) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);

    List<int>::Iterator i = l.insert(l.end(), 3);
    ASSERT_EQUAL(*i, 3);
    ASSERT_EQUAL(l.back(), 3);
}

TEST(test_insert_middle) {
    List<int> l;
    l.push_back(1);
    l.push_back(3);

    List<int>::Iterator i = l.begin();
    i++;
    i = l.insert(i, 2);
    ASSERT_EQUAL(*i, 2);

    i = l.end();
    i--;
    i--;
    ASSERT_EQUAL(*i, 2);
}

TEST(test_insert_only) {
    List<int> l;
    List<int>::Iterator i = l.insert(l.begin(), 1);
    ASSERT_EQUAL(*i, 1);
    ASSERT_EQUAL(l.front(), 1);
    ASSERT_EQUAL(l.back(), 1);
}

TEST(test_clear) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    l.clear();
    ASSERT_TRUE(l.empty());
}

TEST(test_iterator_increment) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.begin();
    ASSERT_EQUAL(*i, 1);
    i++;
    ASSERT_EQUAL(*i, 2);
    i++;
    ASSERT_EQUAL(*i, 3);
    i++;
    ASSERT_TRUE(i == l.end());
}

TEST(test_iterator_decerement) {
    List<int> l;
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);

    List<int>::Iterator i = l.end();
    i--;
    ASSERT_EQUAL(*i, 3);
    i--;
    ASSERT_EQUAL(*i, 2);
    i--;
    ASSERT_EQUAL(*i, 1);
    ASSERT_TRUE(i == l.begin());
}

TEST_MAIN()