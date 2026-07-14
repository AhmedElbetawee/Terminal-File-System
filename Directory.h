#pragma once

#include <vector>
#include "FileSystemItem.h"
using namespace std;

class Directory : public FileSystemItem
{
    vector <FileSystemItem*> children;
    public:
        Directory();
        Directory(const string& n, Directory* p);
        ~Directory();

        void addItem(FileSystemItem* item);
        void removeItem(const string& s);
        FileSystemItem* findItem(const string& s);
        Directory* findDirectory(const string& name);

        void display() const override;
        void listItem() const;
};