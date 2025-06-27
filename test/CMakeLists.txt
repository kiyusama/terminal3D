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

#TransformationMatrixのテスト
add_executable(TransformationMatrixTest
    TransformationMatrixTest.cpp
    ../src/matrices/TransformationMatrix.cpp
)
target_include_directories(TransformationMatrixTest PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_link_libraries(TransformationMatrixTest PRIVATE gtest gtest_main)
add_test(NAME TransformationMatrixTest COMMAND TransformationMatrixTest)

#ProjectionMatrixのテスト
add_executable(ProjectionMatrixTest
    ProjectionMatrixTest.cpp
    ../src/matrices/ProjectionMatrix.cpp
)
target_include_directories(ProjectionMatrixTest PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_link_libraries(ProjectionMatrixTest PRIVATE gtest gtest_main)
add_test(NAME ProjectionMatrixTest COMMAND ProjectionMatrixTest)

#HomogeneousMatrixのテスト
add_executable(HomogeneousMatrixTest
    HomogeneousMatrixTest.cpp
    ../src/matrices/HomogeneousMatrix.cpp
)
target_include_directories(HomogeneousMatrixTest PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_link_libraries(HomogeneousMatrixTest PRIVATE gtest gtest_main)
add_test(NAME HomogeneousMatrixTest COMMAND HomogeneousMatrixTest)

#ViewTransformationのテスト
add_executable(ViewTransformationTest
    ViewTransformationTest.cpp
    ../src/matrices/ViewTransformation.cpp
)
target_include_directories(ViewTransformationTest PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_link_libraries(ViewTransformationTest PRIVATE gtest gtest_main)
add_test(NAME ViewTransformationTest COMMAND ViewTransformationTest)

#ViewportConverterのテスト
add_executable(ViewportConverterTest
    ViewportConverterTest.cpp
    ../src/matrices/ViewportConverter.cpp
)
target_include_directories(ViewportConverterTest PRIVATE ${PROJECT_SOURCE_DIR}/src)
target_link_libraries(ViewportConverterTest PRIVATE gtest gtest_main)
add_test(NAME ViewportConverterTest COMMAND ViewportConverterTest)
