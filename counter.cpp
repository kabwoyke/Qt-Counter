#include "counter.h"
#include<QLabel>
#include<QVBoxLayout>
#include<QPushButton>
Counter::Counter(QWidget* parent) : QWidget(parent) , lbl(new QLabel){
	auto* layout = new QVBoxLayout(this);

	auto* btn = new QPushButton("Count");
	lbl->setText(QString::number(count));
	layout->addWidget(lbl);
	layout->addWidget(btn);

	connect(btn , &QPushButton::clicked , this , &Counter::change);

}

void Counter::change(){
	count += 1;
	lbl->setText(QString::number(count));
	if(count == 10){
		emit limitReached(count);
	}
}
