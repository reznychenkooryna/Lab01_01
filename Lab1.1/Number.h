#pragma once

class Number
{
private:
    int first;
    unsigned int second;

public:
    int GetFirst() const { return first; }
    unsigned int GetSecond() const { return second; }

    void SetFirst(int value) { first = value; }
    bool SetSecond(int value);

    bool Init(int x, int y);
    void Display() const;
    void Read();

    void multiply(int N);
};
