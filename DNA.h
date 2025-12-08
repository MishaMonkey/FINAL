#ifndef DNA_H
#define DNA_H

#include <string>
using namespace std;

class DNA
{
private:
    string sequence;
    int length;

public:
    DNA();
    DNA(string seq);

    string getSequence() const;
    int getLength() const;

    int countNucleotide(char nucleotide) const;
    int countMatches(const DNA &other) const;
};

#endif
