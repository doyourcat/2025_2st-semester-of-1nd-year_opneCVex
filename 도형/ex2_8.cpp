#include <opencv2/opencv.hpp>
#include <iostream>
using namespace std;
using namespace cv;

Mat img;
int drawing = false;

void drawCircle(int event, int x, int y, int, void* param) {
    // 'CV_' 삭제
    if (event == EVENT_LBUTTONDOWN) {
        drawing = true;
    }
    // 'CV_' 삭제
    else if (event == EVENT_MOUSEMOVE) {
        if (drawing == true) {
            circle(img, Point(x, y), 3, Scalar(0, 0, 255), 10);
            imshow("Image", img);
        }
    }
    // 'CV_' 삭제
    else if (event == EVENT_LBUTTONUP) {
        drawing = false;
    }
}
int main()
{
    // 경로를 가장 단순하게 변경
    img = imread("C:/opencv_jpg_zip/dog.jpg");

    if (img.empty()) {
        cout << "영상을 읽을 수 없음" << endl; // 경로도 같이 출력
        return -1;
    }

    imshow("Image", img);
    setMouseCallback("Image", drawCircle);
    waitKey(0);

    // 저장은 C 드라이브 루트에 합니다. (권한 문제 없을 시)
    imwrite("C:/opencv_jpg_zip/dog.jpg", img);
    return 0;
}