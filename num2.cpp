#include <cstddef>

struct Matrix {
    int** data_ = nullptr;
    size_t n_ = 0u;
    size_t m_ = 0u;
};

void Construct(Matrix& out, size_t n, size_t m) {
    out.n_ = n;
    out.m_ = m;
    out.data_ = new int*[m];
    for (size_t i=0; i < m; i++) {
        out.data_[i] = new int[n];
        for (size_t j=0; j < n; j++)
            out.data_[i][j] = 0;
    }
}

void Destuct(Matrix& in) {
    for (size_t i=0; i < in.m_; i++) {
        delete[] in.data_[i];
    }
    delete[] in.data_;
    in.data_ = nullptr;
    in.n_ = 0;
    in.m_ = 0;
}

Matrix Copy(const Matrix& matrix) {
    Matrix res;
    Construct(res, matrix.n_, matrix.m_);
    for (size_t i=0; i < matrix.m_; i++)
        for (size_t j=0; j < matrix.m_; j++)
            res.data_[i][j] = matrix.data_[i][j];
    return res;
}

Matrix Add(const Matrix& a, const Matrix& b) {
    Matrix res;
    Construct(res, a.n_, b.m_);
    for (size_t i=0; i < a.m_; i++)
        for (size_t j=0; j < a.n_; j++)
            res.data_[i][j] = a.data_[i][j] + b.data_[i][j];
    return res;
}

Matrix Sub(const Matrix& a, const Matrix& b) {
    Matrix res;
    Construct(res, a.n_, b.m_);
    for (size_t i=0; i < a.m_; i++)
        for (size_t j=0; j < a.n_; j++)
            res.data_[i][j] = a.data_[i][j] - b.data_[i][j];
    return res;
}

Matrix Mult(const Matrix& a, const Matrix& b) {
    Matrix res;
    Construct(res, b.n_, a.m_);
    for (size_t i=0; i < b.n_; i++)
        for (size_t j=0; j < a.m_; j++)
            for (size_t k=0; k < a.n_; k++)
                res.data_[i][j] += a.data_[i][j] * b.data_[k][j];
    return res;
}

void Transposition(Matrix& matrix) {
    Matrix res;
    Construct(res, matrix.m_, matrix.n_);
    for (size_t i=0; i < matrix.m_; i++)
        for (size_t j=0; j < matrix.n_; j++)
            res.data_[j][i] = matrix.data_[i][j];
    matrix = res;
}

bool operator==(const Matrix& a, const Matrix& b) {
    for (size_t i=0; i < a.m_; i++)
        for (size_t j=0; j < a.n_; j++)
            if (a.data_[i][j] != b.data_[i][j])
                return false;
    return true;
}