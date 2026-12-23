add_test([=[Add.Basic]=]  /Users/vishruthgollahalli/cpp-hft/cpp-lab/build/tests [==[--gtest_filter=Add.Basic]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[Add.Basic]=]
  PROPERTIES
    
    _CMAKE_TEST_BUILD_DEPENDS [==[/Users/vishruthgollahalli/cpp-hft/cpp-lab/build/tests]==]
    DEF_SOURCE_LINE [==[/Users/vishruthgollahalli/cpp-hft/cpp-lab/tests/test_add.cpp:3]==]
    WORKING_DIRECTORY [==[/Users/vishruthgollahalli/cpp-hft/cpp-lab/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(tests_TESTS [==[Add.Basic]==])
