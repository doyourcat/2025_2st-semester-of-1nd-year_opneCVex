#include "opencv2/opencv.hpp"
#include <iostream>
using namespace cv;
using namespace std;


int main()
{
	Mat A= imread("C:/opencv_jpg_zip/gray.jpg");
	Mat B = A;
	imshow("window 1", A);

	flip(B, B, 0);
	cout << "B¸¸ ¹Ý»ç½ÃÅ´" << endl;
	imshow("window 2", A);
	
	waitKey();
	return 0;
}