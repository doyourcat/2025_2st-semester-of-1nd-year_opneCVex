#include "opencv2/opencv.hpp"
#include <iostream>

using namespace cv;
using namespace std;

int main()
{
    Mat src = imread("C:/opencv_jpg_zip/lenna.jpg", IMREAD_GRAYSCALE);

    // --- 이 부분이 필수입니다! ---
    if (src.empty()) {
        cout << "영상을 읽을 수 없음! 경로를 확인하세요." << endl;
        return -1; // 프로그램 즉시 종료
    }
    // --- 여기까지 ---

    Mat dst = Mat::zeros(Size(src.cols * 2, src.rows * 2), src.type());

    for (int y = 0; y < src.rows; y++) {
        for (int x = 0; x < src.cols; x++) {
            const int newX = x * 2;
            const int newY = y * 2;
            dst.at<uchar>(newY, newX) = src.at<uchar>(y, x);
        }
    }

    imshow("Image", src);
    imshow("Scaled", dst);
    waitKey(0);
    return 1; // 0으로 리턴하는 것이 일반적입니다.
}