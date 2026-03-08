#include "opencv2/opencv.hpp"
#include <iostream>
using namespace cv;
using namespace std;

int main()
{
	Mat A;
	A = imread("C:/opencv_jpg_zip/gray.jpg", IMREAD_COLOR);

	Rect r(10, 10, 100, 100);
	Mat D = A(r);
	D = Scalar(0, 0, 0);
	imshow("src", A);
	waitKey();
	return 0;
}