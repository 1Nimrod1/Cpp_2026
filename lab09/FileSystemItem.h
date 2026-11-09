//
// Created by nimro on 11/9/2026.
//

#ifndef FILESYSTEMITEM_H
#define FILESYSTEMITEM_H

#include <string>
#include <iostream>

using namespace std;

class FileSystemItem {
protected:
    string name;

public:
    FileSystemItem(const string& name);
    virtual ~FileSystemItem();

    string getName() const;

    virtual void display(ostream& os = cout, int depth = 0) const = 0;
    virtual FileSystemItem* clone() const = 0;
    virtual long getSize() const = 0;

    friend ostream& operator<<(ostream& os, const FileSystemItem& item);
    bool operator<(const FileSystemItem& other) const;
};

#endif
