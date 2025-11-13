# Human Fall Detection System

A computer vision project for detecting human falls using OpenCV. This project implements multiple detection techniques including HOG (Histogram of Oriented Gradients) with SVM (Support Vector Machine) and background subtraction methods.

## Project Overview

This project contains three main components:

1. **main.cpp** - Video capture and recording utility
2. **hog_svm.cpp** - HOG feature extraction and SVM-based object detection for training and testing pedestrian/human detectors
3. **Objdetect.cpp** - Background subtraction using MOG2 algorithm for motion detection and object tracking

## Features

- **HOG + SVM Detection**: Train custom object detectors using Histogram of Oriented Gradients and Support Vector Machines
- **Background Subtraction**: Real-time motion detection using MOG2 background subtraction algorithm
- **Video Processing**: Capture and process video streams from cameras or video files
- **Contour Detection**: Identify and track moving objects in video sequences

## Requirements

- OpenCV 3.4.1 or compatible version
- C++ compiler with C++11 support (g++, clang++)
- CMake (optional, for building)

## Building the Project

### Prerequisites

Make sure OpenCV is installed on your system. On macOS, you can install it using Homebrew:

```bash
brew install opencv
```

### Compilation

#### Compile main.cpp:
```bash
g++ -std=c++11 main.cpp -o main `pkg-config --cflags --libs opencv`
```

#### Compile hog_svm.cpp:
```bash
g++ -std=c++11 hog_svm.cpp -o hog_svm `pkg-config --cflags --libs opencv`
```

#### Compile Objdetect.cpp:
```bash
g++ -std=c++11 Objdetect.cpp -o objdetect `pkg-config --cflags --libs opencv`
```

## Usage

### Video Capture (main.cpp)
```bash
./main
```
Captures video from the default camera (camera index 0) and saves it to `video-1.avi`.

### HOG + SVM Training (hog_svm.cpp)

Train a detector:
```bash
./hog_svm -dw=64 -dh=128 -pd=/path/to/positive/images -nd=/path/to/negative/images -td=/path/to/test/images -fn=my_detector.yml -d
```

Test a trained detector:
```bash
./hog_svm -t -fn=my_detector.yml -td=/path/to/test/images
```

Test with video:
```bash
./hog_svm -t -fn=my_detector.yml -tv=/path/to/video.avi
```

**Parameters:**
- `-pd`: Path to directory containing positive training images
- `-nd`: Path to directory containing negative training images
- `-td`: Path to directory containing test images
- `-tv`: Test video file name
- `-dw`: Width of the detector window
- `-dh`: Height of the detector window
- `-fn`: File name for the trained SVM detector (default: `my_detector.yml`)
- `-d`: Train twice (hard negative mining)
- `-f`: Use flipped/mirrored samples for training
- `-v`: Visualize training steps
- `-t`: Test a trained detector

### Background Subtraction (Objdetect.cpp)

Process a video file:
```bash
./objdetect <frames_to_train> -vid <video_filename>
```

Example:
```bash
./objdetect 50 -vid sample3.avi
```

Process image sequence:
```bash
./objdetect <frames_to_train> -img <first_image_filename>
```

**Parameters:**
- `<frames_to_train>`: Number of frames to use for training the background model
- `-vid`: Process video file
- `-img`: Process image sequence

## Project Structure

```
human-fall-detection/
├── main.cpp              # Video capture utility
├── hog_svm.cpp          # HOG + SVM detector training and testing
├── Objdetect.cpp        # Background subtraction and motion detection
├── .gitignore           # Git ignore rules
└── README.md            # This file
```

## Notes

- The project uses OpenCV 3.4.1. Make sure your OpenCV installation is compatible.
- Video files (`.avi`) and generated output files are excluded from version control due to their large size.
- The background subtraction algorithm requires a training phase to learn the background model before detecting foreground objects.
- For best results with HOG+SVM, ensure positive training images are of consistent size and contain clear examples of the object to detect.

## License

This project is provided as-is for educational and research purposes.

## Author

Human Fall Detection Project

