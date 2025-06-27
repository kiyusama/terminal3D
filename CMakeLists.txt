cmake_minimum_required(VERSION 3.14)
project(terminal3D)

set(CMAKE_CXX_STANDARD 26)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# ソースファイルのリスト
set(SOURCES
    src/main.cpp
    src/TransformationMatrix.cpp
    src/ProjectionMatrix.cpp
    src/HomogeneousMatrix.cpp
    src/ViewTransformation.cpp
    src/ViewportConverter.cpp
    src/ProjectionFacade.cpp
    src/ScreenViewer.cpp
    src/Line.cpp
    src/LineFactory.cpp
)

# 実行ファイルの作成
add_executable(terminal3D ${SOURCES})

# インクルードディレクトリの追加
target_include_directories(terminal3D PRIVATE ${PROJECT_SOURCE_DIR}/src)

# テストディレクトリ追加
add_subdirectory(test)
