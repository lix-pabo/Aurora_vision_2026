cmake_minimum_required(VERSION 3.28)

set(OpenVINO_DIR "/opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/cmake")

find_package(OpenVINO REQUIRED)

add_subdirectory(planner/tinympc)

add_library(auto_aim OBJECT 
    armor.cpp
    detector.cpp
    solver.cpp
    aimer.cpp
    target.cpp
    tracker.cpp
    voter.cpp
    shooter.cpp
    yolo.cpp
    yolos/yolov5.cpp
    yolos/yolov8.cpp
    yolos/yolo11.cpp
    multithread/commandgener.cpp
    multithread/mt_detector.cpp
    planner/planner.cpp
)

# 为每个源文件添加 OpenVINO 包含路径
target_compile_definitions(auto_aim PRIVATE SPDLOG_FMT_EXTERNAL)
target_compile_options(auto_aim PRIVATE -I/opt/l_openvino_toolkit_ubuntu22_2023.0.0.10926.b4452d56304_x86_64/runtime/include)
target_link_libraries(auto_aim io tinympcstatic ${OpenVINO_LIBRARIES})
