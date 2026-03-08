#include "opencv2/opencv.hpp"
#include <iostream>
using namespace cv;
using namespace std;

int main()
{
	Mat img = imread("C:/opencv_jpg_zip/OpenCV.jpg");
	if (img.empty()) { cout << "영상을 읽을 수 없음" << endl; return -1; }
	imshow("img", img);

	cout << img << endl;
	waitKey(0);
	return 0;
}