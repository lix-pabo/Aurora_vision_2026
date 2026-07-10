#pragma once

#include <string>
#include <vector>
#include <memory>
#include <opencv2/opencv.hpp>

// 直接包含 armor.hpp 定义 ArmorType
#include "armor.hpp"

// 空的 Classifier 实现，用于替代 OpenVINO 版本
class Classifier {
public:
    Classifier(const std::string& model_path = "") {}
    ~Classifier() = default;
    
    void classify(auto_aim::Armor& armor) {
        armor.type = auto_aim::ArmorType::small;
    }
    
    int classify(const cv::Mat& image) { return 0; }
    void load_model(const std::string& model_path) {}
};
