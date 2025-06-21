# test/CMakeLists.txt
enable_testing()

# GoogleTest
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# テスト用バイナリの作成
add_executable(TransformationMatrixTest
    TransformationMatrixTest.cpp
    ../src/TransformationMatrix.cpp
)

# include path
target_include_directories(TransformationMatrixTest PRIVATE ${PROJECT_SOURCE_DIR}/src)

# GTest リンク
target_link_libraries(TransformationMatrixTest PRIVATE gtest gtest_main)

# CTest 登録
add_test(NAME TransformationMatrixTest COMMAND TransformationMatrixTest)
