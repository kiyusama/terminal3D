cmake_minimum_required(VERSION 3.14)
project(terminal3D)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED True)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
enable_testing()

# ソースファイルのリスト
set(SOURCES
    src/main.cpp
    src/matrices/TransformationMatrix.cpp
    src/matrices/ProjectionMatrix.cpp
    src/matrices/HomogeneousMatrix.cpp
    src/matrices/ViewTransformation.cpp
    src/matrices/ViewportConverter.cpp
    src/matrices/ProjectionFacade.cpp
    src/matrices/ScreenViewer.cpp
    src/objects/Line.cpp
    src/objects/LineFactory.cpp
    src/objects/ObjectFacade.cpp
)

# 実行ファイルの作成
add_executable(terminal3D ${SOURCES})

# インクルードディレクトリの追加
target_include_directories(terminal3D PRIVATE ${PROJECT_SOURCE_DIR}/src)

# テストディレクトリ追加
add_subdirectory(test)
