//
// Created by nimro on 11/9/2026.
//

// File.cpp
#include "File.h"

File::File(const string& name, long size) : FileSystemItem(name) {
    this->size = size;
}

long File::getSize() const {
    return size;
}

void File::display(ostream& os, int depth) const {
    for (int i = 0; i < depth; ++i) {
        os << " ";
    }
    os << name << " (" << size << " bytes)" << endl;
}

FileSystemItem* File::clone() const {
    return new File(*this);
}
