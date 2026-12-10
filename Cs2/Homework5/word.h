#pragma once
#include <string>
#include <iostream>

using namespace std;

class Word
{
private:
    string _word;
    int _counter;

public:
    Word();
    Word(string tmpWord, int tmpCounter);

    bool operator==(const Word &otherWord);
    bool operator<(const Word &otherWord);
    bool operator>(const Word &otherWord);
    Word operator++(int);
    friend ostream &operator<<(ostream &os, const Word &tmpWord)
    {
        os << tmpWord._word << ":" << tmpWord._counter;
        return os;
    }
};

Word::Word()
{
    _word = "";
    _counter = 1;
}

Word::Word(string tmpWord, int tmpCounter)
{
    _word = tmpWord;
    _counter = tmpCounter;
}

Word Word::operator++(int counter)
{
    return Word(_word, _counter + 1);
}

bool Word::operator==(const Word &otherWord)
{
    return _word == otherWord._word;
}

bool Word::operator<(const Word &otherWord)
{
    return _word < otherWord._word;
}

bool Word::operator>(const Word &otherWord)
{
    return _word > otherWord._word;
}