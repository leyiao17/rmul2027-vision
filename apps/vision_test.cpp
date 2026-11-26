
#include <opencv2/opencv.hpp>
#include <filesystem>
#include <iostream>

int main()
{
    // 创建一张 BGR 彩色图片
    cv::Mat image(480, 640, CV_8UC3,
                  cv::Scalar(35, 35, 35));

    // 模拟旧装甲板两侧发光灯条
    cv::rectangle(
        image,
        cv::Point(200, 150),
        cv::Point(215, 320),
        cv::Scalar(255, 80, 40),
        -1
    );

    cv::rectangle(
        image,
        cv::Point(425, 150),
        cv::Point(440, 320),
        cv::Scalar(255, 80, 40),
        -1
    );

    // 在中心画数字
    cv::putText(
        image,
        "3",
        cv::Point(285, 275),
        cv::FONT_HERSHEY_SIMPLEX,
        3.0,
        cv::Scalar(255, 255, 255),
        5
    );

    std::filesystem::create_directories("results");

    // 保存图片
    bool ok = cv::imwrite(
        "results/test_armor.png", image
    );

    if (!ok) {
        std::cerr << "Image save failed!\n";
        return 1;
    }

    std::cout << "OpenCV: "
              << CV_VERSION << std::endl;

    std::cout << "Image size: "
              << image.cols << " x "
              << image.rows << std::endl;

    std::cout << "Saved: results/test_armor.png\n";

    return 0;
}
