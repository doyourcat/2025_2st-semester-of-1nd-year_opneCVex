#include "opencv2/opencv.hpp"
#include <iostream>

using namespace std;
using namespace cv;

int main()
{
    Mat src1 = imread("C:/opencv_jpg_zip/lenna.jpg");
    Mat src2 = imread("C:/opencv_jpg_zip/OpenCV.jpg");

    // (안전 코드) 이미지 로딩에 실패했는지 확인
    if (src1.empty() || src2.empty()) {
        cout << "영상을 읽을 수 없음" << endl;
        return -1;
    }

    Mat dst;
    Mat resized_src2; // 크기를 조정한 src2를 저장할 새 Mat

    // 1. src2를 src1의 크기(src1.size())로 강제 조절합니다.
    resize(src2, resized_src2, src1.size());

    // 2. 이제 크기가 같아졌으므로 덧셈이 가능합니다.
    dst = src1 + resized_src2;

    imshow("Original Image1", src1);
    imshow("Original Image2", src2); // 원본 로고도 표시
    imshow("New Image", dst);     // 더해진 결과 표시
    waitKey(0);
    return 0;
}