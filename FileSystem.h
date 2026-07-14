#pragma once

#include <string>
#include "Directory.h"
#include "File.h"
using namespace std;

class FileSystem
{
    Directory* root;
    Directory* currentDirectory;
    public:
        FileSystem();
        ~FileSystem();

        void mkdir(const string& name);
        void touch(const string& name);
        void cd (const string& name);
        void ls() const;
        void pwd() const;
        void rm(const string& name);

        void run();
};