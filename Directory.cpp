#include "Directory.h"
#include <iostream>

Directory :: Directory()
        : FileSystemItem()
{
}

Directory :: Directory(const string& n, Directory* p)
        : FileSystemItem(n,p)
{
}

Directory ::~Directory()
{
    for (FileSystemItem* item : children)
    {
        delete item;
    }
}

void Directory :: addItem(FileSystemItem* item)
{
    children.push_back(item);
}

void Directory :: removeItem(const string& s)
{
    for (int i=0; i<children.size(); i++)
    {
        if (children[i]->getName() == s)
        {
            delete children[i];
            children.erase(children.begin() + i);
            return;
        }
    }
}

FileSystemItem* Directory :: findItem(const string& s)
{
    // for (size_t i=0; i<children.size(); i++)
    // {
    //     if (children[i]->getName() == s)
    //     {
    //         return children[i];
    //     }        
    // }
    
    for (FileSystemItem* item : children)
    {
        if (item->getName() == s)
            return item;
    }
    return nullptr;
}

Directory* Directory :: findDirectory(const string& name)
{
    for (int i=0; i<children.size(); i++)
    {
        if (children[i]->getName() == name)
        {
            Directory * dir = dynamic_cast<Directory*>(children[i]);
            if (dir != nullptr)
            {
                return dir;
            }
        }
    }
    return nullptr;
}

void Directory :: display() const
{
    cout <<"[DIR] "<<name<<'\n';
}

void Directory :: listItem() const
{
    if (children.empty())
    {
        cout <<"Directory is empty.\n";
        return;
    }
    for (int i=0; i<children.size(); i++)
    {
        children[i]->display();
    }
}