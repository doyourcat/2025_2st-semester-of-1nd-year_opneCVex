#include "opencv2/opencv.hpp"
using namespace cv;
using namespace std;

int main()
{
	Mat image = imread("C:/opencv_jpg_zip/lenna.jpg", IMREAD_GRAYSCALE);
	Mat dst;
	int threshold_value = 127;
	threshold(image, dst, threshold_value, 255, THRESH_BINARY);
	imshow("Original Image", image);
	imshow("New Image", dst);
	waitKey(0);
	return 0;
}