#include "DNA.h"

#include <iostream>
#include <string>
using namespace std;

DNA::DNA()
{
    sequence = "";
    length = 0;
}

DNA::DNA(string seq)
{
    sequence = seq;
    length = seq.length();
}

string DNA::getSequence() const
{
    return sequence;
}

int DNA::getLength() const
{
    return length;
}

// counts occurrence of specific nucleotide
int DNA::countNucleotide(char nucleotide) const
{
    int count = 0;

    for (int i = 0; i < length; i++)
    {
        if (sequence[i] == nucleotide)
        {
            count++;
        }
    }

    return count;
}

// counts matching nucleotides between DNA's
int DNA::countMatches(const DNA &other) const
{
    int minLength = std::min(length, other.length);
    int matches = 0;

    for (int i = 0; i < minLength; i++)
    {
        if (sequence[i] == other.sequence[i])
        {
            matches++;
        }
    }

    return matches;
}

