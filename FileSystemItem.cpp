#include "FileSystemItem.h"
using namespace std;

FileSystemItem :: FileSystemItem() 
        : name(""), parent(nullptr)
{
}

FileSystemItem :: FileSystemItem(const string& n, Directory* p) 
        : name(n), parent(p)
{
}

void FileSystemItem ::setName(const string& n)
{
    name = n;
}

void FileSystemItem ::setParent(Directory* p)
{
    parent = p;
}

string FileSystemItem :: getName() const
{
    return name;
}

Directory* FileSystemItem :: getParent() const
{
    return parent;
}
