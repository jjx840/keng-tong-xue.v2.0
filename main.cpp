#include <QApplication>
#include <QMainWindow>
#include <QTextEdit>
#include <QMenuBar>
#include <QToolBar>
#include <QStatusBar>
#include <QFileDialog>
#include <QPushButton>
#include <QVBoxLayout>
#include <QFile>
#include <QTextStream>
#include <QLabel>



int main(int argc, char* argv[])
{
    QApplication app(argc, argv);
    
    QMainWindow window;
    window.resize(800, 600);

	QPushButton* button = new QPushButton(&window);
	button->setText("Click Me");
	button->move(50, 50);
	//检测按钮点击事件
	QObject::connect(button, &QPushButton::clicked, [&]()
		{
			QLabel* label = new QLabel(&window);
			label->setText("你是 gay");
			label->move(100, 100);
			label->show();


		});

	window.show();
	
	
	
    
    return app.exec();
}