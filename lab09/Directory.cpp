//
// Created by nimro on 11/9/2026.
//
#include "Directory.h"

Directory::Directory(const string& name) : FileSystemItem(name) {
}

Directory::~Directory() {
    for (size_t i = 0; i < children.size(); ++i) {
        delete children[i];
    }
}

void Directory::add(FileSystemItem* item)
{
    children.push_back(item);
}

void Directory::remove(const string& name) {
    for (vector<FileSystemItem*>::iterator it = children.begin(); it != children.end(); ++it)
    {
        if ((*it)->getName() == name)
        {
            children.erase(it);
            delete (*it);
            break;
        }
    }
}

FileSystemItem* Directory::find(const string& name) {
    for (size_t i = 0; i < children.size(); ++i) {
        if (children[i]->getName() == name) {
            return children[i];
        }
    }
    return nullptr;
}

long Directory::getSize() const {
    long totalSize = 0;
    for (size_t i = 0; i < children.size(); ++i) {
        totalSize += children[i]->getSize();
    }
    return totalSize;
}

void Directory::display(ostream& os, int depth) const {
    for (int i = 0; i < depth; ++i) {
        os << " ";
    }
    os << name << endl;
    for (size_t i = 0; i < children.size(); ++i) {
        children[i]->display(os, depth + 2);
    }
}

FileSystemItem* Directory::clone() const {
    Directory* copy = new Directory(name);
    for (size_t i = 0; i < children.size(); ++i) {
        copy->add(children[i]->clone());
    }
    return copy;
}

Directory& Directory::operator+=(FileSystemItem* item) {
    add(item);
    return *this;
}

Directory& Directory::operator-=(const string& name) {
    remove(name);
    return *this;
}


