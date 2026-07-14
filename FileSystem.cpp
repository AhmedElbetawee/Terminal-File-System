#include"FileSystem.h"
#include "File.h"
#include <iostream>
#include<sstream>

FileSystem :: FileSystem()
{
    root = new Directory("/", nullptr);
    currentDirectory = root;
}
FileSystem ::~FileSystem()
{
    delete root;
}

void FileSystem :: mkdir(const string& name)
{
    if (currentDirectory->findItem(name) == nullptr)
    {
        Directory* dir = new Directory(name, currentDirectory);
        currentDirectory->addItem(dir);
    }
    else
    {
        cout <<"An item with this name already exists.\n";
    }
}

void FileSystem :: touch(const string& name)
{
    if (currentDirectory->findItem(name) == nullptr)
    {
        File* file = new File(name, currentDirectory);
        currentDirectory->addItem(file);
    }
    else
    {
        cout <<"An item with this name already exists.\n";
    }
}

void FileSystem :: cd(const string& name)
{
    if (name == "..")
    {
        if (currentDirectory->getParent() != nullptr)
        {
            currentDirectory = currentDirectory->getParent();
        }
        return;
    }

    Directory* dir = currentDirectory->findDirectory(name);
    if (dir != nullptr)
    {
        currentDirectory = dir;
    }
    else
    {
        cout <<"Directory not found.\n";
    }
}

void FileSystem :: ls() const
{
    currentDirectory->listItem();
}

void FileSystem :: pwd() const
{
    Directory* temp = currentDirectory;
    vector <string> path;
    while(temp != nullptr)
    {
        path.push_back(temp->getName());
        temp = temp->getParent();
    }

    for (int i=path.size()-1; i>=0; i--)
    {
        cout << path[i];
        if (i != 0 && path[i] != "/")
            cout << "/";
    }
    cout <<"\n";
}

void FileSystem :: rm(const string& name)
{
    if (currentDirectory->findItem(name))
    {
        currentDirectory->removeItem(name);
    }
    else
    {
        cout <<"Item not found.\n";
    }
}


void FileSystem :: run()
{
    while(true)
    {
        cout <<"FS>";
        string line;
        getline(cin, line);

        stringstream ss(line);
        string command, argument;
        ss>>command;
        ss>>argument;
        if (command.empty())
        {
            continue;
        }

        if (command == "mkdir")
        {
            if (argument.empty())
            {
                cout <<"Missing name.\n";
                continue;
            }
            mkdir(argument);
        }
        else if (command == "touch")
        {
            if (argument.empty())
            {
                cout <<"Missing name.\n";
                continue;
            }
            touch(argument);
        }
        else if (command == "cd")
        {
            if (argument.empty())
            {
                cout <<"Missing name.\n";
                continue;
            }
            cd(argument);
        }
        else if (command == "ls")
        {
            
            ls();
        }

        else if (command == "pwd")
        {
            pwd();
        }
        else if (command == "rm")
        {
            if (argument.empty())
            {
                cout <<"Missing name.\n";
                continue;
            }
            rm(argument);
        }
        else if (command == "exit")
        {
            break;
        }
        else
        {
            cout <<"Unknown command.\n";
        }
    }
}
