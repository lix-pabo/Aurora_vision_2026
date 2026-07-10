cmake_minimum_required(VERSION 3.28)
project(sp_vision)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加所有头文件路径
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -I/opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/include")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -I/usr/include/opencv4")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -I/usr/include/eigen3")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -I${CMAKE_SOURCE_DIR}")
set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -I${CMAKE_SOURCE_DIR}/io/serial/include")

# 查找 OpenCV
find_package(OpenCV REQUIRED)

add_subdirectory(io)
add_subdirectory(tasks/auto_aim)
add_subdirectory(tasks/auto_buff)
add_subdirectory(tasks/omniperception)
add_subdirectory(tools)

add_executable(standard src/standard.cpp)
target_link_libraries(standard 
    auto_aim 
    auto_buff 
    omniperception 
    io 
    tools 
    ${OpenCV_LIBS}
)

add_executable(auto_aim_test tests/auto_aim_test.cpp)
target_link_libraries(auto_aim_test 
    auto_aim 
    auto_buff 
    omniperception 
    io 
    tools 
    ${OpenCV_LIBS}
)

# 确保链接 OpenCV 库
target_link_libraries(standard ${OpenCV_LIBS} opencv_core opencv_imgproc opencv_imgcodecs opencv_videoio opencv_highgui)
target_link_libraries(auto_aim_test ${OpenCV_LIBS} opencv_core opencv_imgproc opencv_imgcodecs opencv_videoio opencv_highgui)

# 链接 fmt 库（spdlog 依赖）
target_link_libraries(standard fmt)
target_link_libraries(auto_aim_test fmt)

# 链接 OpenVINO 库
target_link_libraries(standard ${OpenVINO_LIBRARIES})
target_link_libraries(auto_aim_test ${OpenVINO_LIBRARIES})

# standard 直接链接 OpenVINO 库
target_link_libraries(standard ${OpenVINO_LIBRARIES})
target_link_libraries(auto_aim_test ${OpenVINO_LIBRARIES})

# 手动链接 OpenVINO 库
target_link_libraries(standard /opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/lib/intel64/libopenvino.so)
target_link_libraries(auto_aim_test /opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/lib/intel64/libopenvino.so)
