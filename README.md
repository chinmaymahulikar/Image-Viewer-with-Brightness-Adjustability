# Image-Viewer-with-Brightness-Adjustability

## Build Instructions:

1. Create a New Project

Open Qt Creator.
Select File → New Project → Qt Widgets Application.
Give it a name, e.g., Image_Holder.
Choose a location.
Click Next → Finish

Or 1. Download the folder 'Image Holder'

Open Qt Creator.
Select File->Open Project -> Select Image Holder
The project is opened. Find the source code in mainWindow.cpp.

2. Design the UI (Drag & Drop in .ui file)

Open mainwindow.ui in Qt Designer and add:
QLabel → for displaying the image (objectName: label).
QSlider (Horizontal) → for brightness control (objectName: horizontalSlider).
QPushButton → for opening a file dialog (objectName: file_dialog, text: "Open Image").
QPushButton → reset brightness (objectName: resetButton, text: "Reset").
QLabel → to display current brightness value (objectName: brightnessLabel, default: "Brightness: 0").

3. Add the given code

4. Add a resource file (optional)

5. Build & Run

Click Build → Run in Qt Creator.

## Dependencies:

1. Qt 6.x (QtCore, QtGui, QtWidgets)
2. C++ compiler (MinGW/MSVC/GCC/Clang)
3. qmake or CMake
4. Image format plugins (JPEG, PNG, BMP, etc.)
