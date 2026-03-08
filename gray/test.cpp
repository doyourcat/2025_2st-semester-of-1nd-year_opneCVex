#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main()
{
    Mat src = imread("C:/gray.jpg", IMREAD_COLOR);

    if (src.empty())
    {
        // 1. 실패한 경우: 메시지만 출력하고 else 문을 건너뜀
        cout << "영상을 읽을 수 없음" << endl;
    }
    else
    {
        // 2. 성공한 경우: 이 안의 코드만 실행됨
        imshow("src", src);

        Mat gray, edge, output;
        cvtColor(src, gray, COLOR_BGR2GRAY);

        imshow("gray", gray);
        imwrite("C:/gray.jpg", gray);
        waitKey(0);
    }

    // 3. if문이든 else문이든 끝나면 여기로 와서 정상 종료
    return 0;
}