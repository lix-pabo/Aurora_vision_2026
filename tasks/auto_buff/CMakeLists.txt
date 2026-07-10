cmake_minimum_required(VERSION 3.28)

set(OpenVINO_DIR "/opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/cmake")

find_package(OpenVINO REQUIRED)
find_package(Ceres REQUIRED)

add_library(auto_buff OBJECT 
    buff_type.cpp
    buff_detector.cpp
    buff_solver.cpp
    buff_aimer.cpp
    buff_target.cpp
    yolo11_buff.cpp
)

target_link_libraries(auto_buff ${OpenVINO_LIBRARIES} ${CERES_LIBRARIES})
