#include "opencv2/opencv.hpp"
#include <iostream>
using namespace std;
using namespace cv;

int main() {
	Mat frame;
	Mat result;
	Ptr<BackgroundSubtractor> pMOG2;
	int keyborad;

	pMOG2 = createBackgroundSubtractorMOG2();
	VideoCapture capture("C:/opencv_jpg_zip/tenisball.jpg");
	if (!capture.isOpened()) { exit(EXIT_FAILURE); }

	while ((char)keyboard != 27) {
		if (!capture.read(frame)) {
			exit(EXIT_FAILURE);
		}
		pMOG2->apply(frame, result);
		imshow("Frame", frame);
		imshow("FG Mask MOG 2", result);
		keyboard = waitKey(30);
	}
	capture.release();
	return 0;
}