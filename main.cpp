#include <iostream>    // for standard I/O
#include <string>   // for strings
#include <opencv2/core.hpp>     // Basic OpenCV structures (cv::Mat)
#include <opencv2/videoio.hpp>  // Video write
#include <opencv2/highgui/highgui.hpp>

using namespace std;
using namespace cv;

int main(int argc, char *argv[])
{
    
    const string source      = "http://192.168.1.60/mjpg/video.mjpg"; // the source file name
    const string dest      = "video-1.avi";
    
    // Load input video
    VideoCapture input_cap(0);
    if (!input_cap.isOpened())
    {
        cout << "!!! Input video could not be opened" << endl;
        
    }
    double dWidth = input_cap.get(CV_CAP_PROP_FRAME_WIDTH); //get the width of frames of the video
    double dHeight = input_cap.get(CV_CAP_PROP_FRAME_HEIGHT); //get the height of frames of the video
    
    cout << "Frame size : " << dWidth << " x " << dHeight << endl;
    double fps = input_cap.get(CV_CAP_PROP_FPS);
    cout << "Frames per second using video.get(CV_CAP_PROP_FPS) : " << fps << endl;
    
    namedWindow("Frame",CV_WINDOW_AUTOSIZE);
    
    // Setup output video
    VideoWriter output_cap(dest, input_cap.get(CAP_PROP_FOURCC), input_cap.get(CAP_PROP_FPS), Size(input_cap.get(CAP_PROP_FRAME_WIDTH), input_cap.get(CAP_PROP_FRAME_HEIGHT)));
    
    if (!output_cap.isOpened())
    {
        cout << "!!! Output video could not be opened" << endl;
    }
    
    
    // Loop to read from input and write to output
    for(;;){
        
        Mat frame;
        input_cap.read(frame);
        output_cap.write(frame);
        imshow( "Frame", frame );
        char c = (char)waitKey(33);
        if( c == 27 ) break;
    }
    
    input_cap.release();
    output_cap.release();
    cout << "Finished writing" << endl;
    return 0;
}

