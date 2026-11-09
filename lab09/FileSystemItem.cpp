//
// Created by nimro on 11/9/2026.
//

#include "FileSystemItem.h"

FileSystemItem::FileSystemItem(const string& name) {
    this->name = name;
}

FileSystemItem::~FileSystemItem() {
}

string FileSystemItem::getName() const {
    return name;
}

ostream& operator<<(ostream& os, const FileSystemItem& item) {
    item.display(os);
    return os;
}

bool FileSystemItem::operator<(const FileSystemItem& other) const {
    return this->name < other.name;
}
