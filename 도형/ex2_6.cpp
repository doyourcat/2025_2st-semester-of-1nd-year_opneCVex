#include <opencv2/opencv.hpp>
#include <iostream>

using namespace cv;
using namespace std;

int main()
{
    Mat img;
    // 경로에 한글이 있다면 imread가 실패할 수 있습니다. 
    // OpenCV는 한글 경로 처리가 까다롭습니다.
    img = imread("C:/opencv_jpg_zip/dog.jpg", IMREAD_COLOR);

    // 1. (실행 오류 수정) else 블록으로 감싸기
    if (img.empty())
    {
        cout << "영상을 읽을 수 없음" << endl;
    }
    else
    {
        // 원본 이미지는 한 번만 보여주거나, 이 줄은 생략해도 됩니다.
        // imshow("img", img); 

        int x = 300;
        int y = 300;

        while (1)
        {
            // 3. (논리 오류 2 수정) 원본을 복사하여 temp에 그림
            Mat temp = img.clone();

            int key = waitKey(100);
            if (key == 'q') break;

            // 2. (논리 오류 1 수정) x = 10 -> x -= 10
            else if (key == 'a') x -= 10;
            else if (key == 'w') y -= 10;
            else if (key == 'd') x += 10;
            else if (key == 's') y += 10;

            // 원본(img)이 아닌 복사본(temp)에 원을 그림
            circle(temp, Point(x, y), 50, Scalar(0, 255, 0), 5); // 원 크기를 200 -> 50으로 줄임 (200은 너무 큼)

            // 복사본(temp)을 화면에 보여줌
            imshow("img", temp);
        }
    }

    return 0;
}