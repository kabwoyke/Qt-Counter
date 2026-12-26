#include<QApplication>
#include "counter.h"
#include<QDebug>
int main(int argc , char* argv[]){
	QApplication app {argc , argv};
	Counter window;

	QObject::connect(&window , &Counter::limitReached , &window, [](int value){

		qDebug() << "Reached" << value;
	});
	window.show();
	return app.exec();


}
