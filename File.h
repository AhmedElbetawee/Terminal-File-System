#pragma once

#include "FileSystemItem.h"
#include <string>
using namespace std;

class File : public FileSystemItem
{
    public:
        File();
        File(const string& n, Directory* p);
        void display() const override;
};