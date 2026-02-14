#pragma once
class IntPower
{
private:
	double first;
	int second;
public:
	double getFirst() const {
		return first;
	}
	int getSecond() const {
		return second;
	}

	void setFirst(double value);
	void setSecond(int value);

	bool Init(double x, int y);
	void Read();
	void Display() const;

	double power() const;
};

