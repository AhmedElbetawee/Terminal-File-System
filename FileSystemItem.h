#pragma once

#include <string>
using namespace std;

class Directory;

class FileSystemItem
{
    protected:
        string name;
        Directory* parent;
    public:
        FileSystemItem();
        FileSystemItem(const string& n, Directory* p);

        void setName(const string&);
        void setParent(Directory*);

        string getName() const;
        string getPath() const;
        Directory* getParent() const;

        virtual void display() const = 0;
        virtual ~FileSystemItem() = default;
};