#include "Matrix.h"
#include <random>
#include <iomanip>

Matrix::Matrix(int rows, int cols) : mRows(rows), mCols(cols), mElements(rows * cols, 0.0) {}

Matrix::Matrix(const Matrix& other) 
    : mRows(other.mRows), mCols(other.mCols), mElements(other.mElements) {}


Matrix::Matrix(Matrix&& other) noexcept 
    : mRows(other.mRows), mCols(other.mCols), mElements(std::move(other.mElements)) {
    other.mRows = 0;
    other.mCols = 0;
}

Matrix& Matrix::operator=(const Matrix& other) {
    if (this != &other) {
        this->mRows = other.mRows;
        this->mCols = other.mCols;
        this->mElements = other.mElements;
    }
    return *this;
}

Matrix& Matrix::operator=(Matrix&& other) noexcept {
    if (this != &other) {
        this->mRows = other.mRows;
        this->mCols = other.mCols;
        this->mElements = std::move(other.mElements);
        other.mRows = 0;
        other.mCols = 0;
    }
    return *this;
}

void Matrix::fillMatrix(double value) {
    for (double& elem : this->mElements) {
        elem = value;
    }
}

void Matrix::randomMatrix(int a, int b) {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dist(a, b);

    for (double& elem : this->mElements) {
        elem = dist(gen);
    }
}


void Matrix::printMatrix(std::ostream& os) const {
    for (int i = 0; i < this->mRows; ++i) {
        for (int j = 0; j < this->mCols; ++j) {
            os << std::setw(8) << (*this)(i, j) << " ";
        }
        os << "\n";
    }
}


Matrix operator+(const Matrix& x, const Matrix& y) {
    if (x.mRows != y.mRows || x.mCols != y.mCols) {
        throw std::out_of_range("A matrixok merete nem egyezik az osszeadashoz!");
    }

    Matrix eredmeny(x.mRows, x.mCols);
    for (size_t i = 0; i < x.mElements.size(); ++i) {
        eredmeny.mElements[i] = x.mElements[i] + y.mElements[i];
    }
    return eredmeny;
}


Matrix operator*(const Matrix& x, const Matrix& y) {
    if (x.mCols != y.mRows) {
        throw std::out_of_range("A matrixok merete nem felel meg a szorzashoz (x.oszlopok != y.sorok)!");
    }

    Matrix eredmeny(x.mRows, y.mCols);
    for (int i = 0; i < x.mRows; ++i) {
        for (int j = 0; j < y.mCols; ++j) {
            double osszeg = 0.0;
            for (int k = 0; k < x.mCols; ++k) {
                osszeg += x(i, k) * y(k, j);
            }
            eredmeny(i, j) = osszeg;
        }
    }
    return eredmeny;
}


std::istream& operator>>(std::istream& is, Matrix& mat) {
    for (double& elem : mat.mElements) {
        is >> elem;
    }
    return is;
}

std::ostream& operator<<(std::ostream& os, const Matrix& mat) {
    for (int i = 0; i < mat.mRows; ++i) {
        for (int j = 0; j < mat.mCols; ++j) {
            os << mat.mElements[i * mat.mCols + j] << " ";
        }   
        os << "\n";
    }
    return os;
}

double* Matrix::operator[](int row) {
    return &this->mElements[row * this->mCols];
}

const double* Matrix::operator[](int row) const {
    return &this->mElements[row * this->mCols];
}


double& Matrix::operator()(int row, int col) {
    if (row < 0 || row >= this->mRows || col < 0 || col >= this->mCols) {
        throw std::out_of_range("Indexelesi hiba: sor vagy oszlop tulindexeles!");
    }
    return this->mElements[row * this->mCols + col];
}

const double& Matrix::operator()(int row, int col) const {
    if (row < 0 || row >= this->mRows || col < 0 || col >= this->mCols) {
        throw std::out_of_range("Indexelesi hiba: sor vagy oszlop tulindexeles!");
    }
    return this->mElements[row * this->mCols + col];
}