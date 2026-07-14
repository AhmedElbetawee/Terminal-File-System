#include "File.h"
#include <iostream>

File :: File() : FileSystemItem()
{
}

File :: File(const string& n, Directory* p) : FileSystemItem(n,p)
{
}

void File :: display() const
{
    cout <<"[FILE] "<<name<<'\n';
}