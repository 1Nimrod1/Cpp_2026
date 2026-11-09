//
// Created by nimro on 11/9/2026.
//

// Directory.h
#ifndef DIRECTORY_H
#define DIRECTORY_H

#include "FileSystemItem.h"
#include <vector>

class Directory : public FileSystemItem {
private:
    vector<FileSystemItem*> children;

public:
    Directory(const string& name);
    ~Directory() override;

    void add(FileSystemItem* item);
    void remove(const string& name);
    FileSystemItem* find(const string& name);

    long getSize() const override;
    void display(ostream& os = cout, int depth = 0) const override;
    FileSystemItem* clone() const override;

    Directory& operator+=(FileSystemItem* item);
    Directory& operator-=(const string& name);
};

#endif
