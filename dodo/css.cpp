#include <iostream>
#include <iomanip>
#include <stdexcept>
using namespace std;
template <typename T>
class Vector
{
public:
    Vector(int size);                                   // 构造函数
    Vector(int size, const T &value);                   // 构造函数
    Vector(const Vector<T> &v);                         // 拷贝构造函数
    virtual ~Vector();                                  // 析构函数
    const Vector<T> &operator=(const Vector<T> &right); // 重载赋值运算符
    T &operator[](int index);                           // 重载下标运算符
    T operator[](int index) const;                      // 重载下标运算符
    int getSize() const;
    void resize(int size);

private:
    T *pVector; // 指针，指向存放数组元素的动态分配内存空间
    int size;   // 数组长度
};
template <typename T>
Vector<T>::Vector(int size)
{
    if (size > 0)
        this->size = size;
    else
        throw invalid_argument("数组长度必须是正整数!");
    pVector = new T[size];
}
template <typename T>
Vector<T>::Vector(int size, const T &value)
{
    if (size > 0)
        this->size = size;
    else
        throw invalid_argument("数组长度必须是正整数!");
    pVector = new T[size];
    for (int i = 0; i < size; ++i)
        pVector[i] = value;
}
template <typename T>
Vector<T>::Vector(const Vector<T> &v)
{
    size = v.size;
    pVector = new T[size];
    for (int i = 0; i < size; ++i)
        pVector[i] = v.pVector[i];
}
template <typename T>
Vector<T>::~Vector()
{
    delete[] pVector;
}
template <typename T>
const Vector<T> &Vector<T>::operator=(const Vector<T> &right)
{
    if (this != &right)
    {
        if (size != right.size)
        {
            delete[] pVector;
            size = right.size;
            pVector = new T[size];
        }
        for (int i = 0; i < size; ++i)
            pVector[i] = right.pVector[i];
    }
    return *this;
}
template <typename T>
T &Vector<T>::operator[](int index)
{
    if (index < 0 || index > size - 1)
        throw out_of_range("数组下标超出允许范围!");
    return pVector[index];
}
template <typename T>
T Vector<T>::operator[](int index) const
{
    if (index < 0 || index > size - 1)
        throw out_of_range("数组下标超出允许范围!");
    return pVector[index];
}
template <typename T>
int Vector<T>::getSize() const
{
    return size;
}
template <typename T>
void Vector<T>::resize(int size)
{
    if (size > 0)
    {
        if (this->size != size)
        {
            T *old = pVector;
            pVector = new T[size];
            int newSize = (this->size > size) ? size : this->size;
            for (int i = 0; i < newSize; ++i)
                pVector[i] = old[i];
            this->size = size;
            delete[] old;
        }
    }
    else
        throw invalid_argument("数组长度必须是正整数!");
}

template <typename T>
class Matrix
{
private:
    // 存储矩阵每行向量指针的向量
    Vector<Vector<T> *> rows;

public:
    // 构造函数，使用指定的行数和列数初始化矩阵
    Matrix(int row, int column) : rows(row)
    {
        for (int i = 0; i < row; ++i)
        {
            rows[i] = new Vector<T>(column);
        }
    }

    // 构造函数，使用指定的行数、列数和初始值初始化矩阵
    Matrix(int row, int column, const T &value) : rows(row)
    {
        for (int i = 0; i < row; ++i)
        {
            rows[i] = new Vector<T>(column, value);
        }
    }

    // 析构函数，释放矩阵中每行向量的内存
    ~Matrix()
    {
        for (int i = 0; i < rows.getSize(); ++i)
        {
            delete rows[i];
        }
    }

    // 重载下标运算符，返回指定行的向量引用
    Vector<T> &operator[](int index)
    {
        return *rows[index];
    }

    // 重载下标运算符（常量版本），返回指定行的向量副本
    Vector<T> operator[](int index) const
    {
        return *rows[index];
    }

    // 获取矩阵的行数
    int getRows() const
    {
        return rows.getSize();
    }

    // 获取矩阵的列数
    int getColumns() const
    {
        return rows.getSize() > 0 ? rows[0]->getSize() : 0;
    }
};

template <typename T>
Matrix<T> operator*(const Matrix<T> &lhs, const Matrix<T> &rhs)
{
    int m = lhs.getRows();
    int n = lhs.getColumns();
    int p = rhs.getColumns();
    Matrix<T> result(m, p, T());

    for (int i = 0; i < m; ++i)
        for (int j = 0; j < p; ++j)
            for (int k = 0; k < n; ++k)
                result[i][j] += lhs[i][k] * rhs[k][j];

    return result;
}

template <typename T>
void printMatrix(const Matrix<T> &m)
{
    for (int i = 0; i < m.getRows(); ++i)
    {
        for (int j = 0; j < m.getColumns(); ++j)
            cout << setw(4) << m[i][j];
        cout << endl;
    }
}

int main()
{
    const int ROW_SIZE = 3;
    const int COLUMN_SIZE = 3;
    Matrix<int> a(ROW_SIZE, COLUMN_SIZE);
    Matrix<int> b(ROW_SIZE, COLUMN_SIZE);
    for (int i = 0; i < ROW_SIZE; ++i)
    {
        for (int j = 0; j < COLUMN_SIZE; ++j)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < ROW_SIZE; ++i)
    {
        for (int j = 0; j < COLUMN_SIZE; ++j)
        {
            cin >> b[i][j];
        }
    }
    printMatrix(a * b);
    return 0;
}