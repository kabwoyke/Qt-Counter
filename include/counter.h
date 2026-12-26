#pragma once
#include<QWidget>
#include<QLabel>

class QLabel;

class Counter : public QWidget {
	Q_OBJECT
	public:
		explicit Counter(QWidget* parent = nullptr);

	private:
		void change();
		int count = 0;
		QLabel* lbl;

	signals:
		void limitReached(int value);
};

