#include <iostream>
#include <stdexcept>
#include <string>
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
class Stack
{
public:
    Stack(int size = 16);     // 构造函数
    Stack(const Stack<T> &v); // 拷贝构造函数
    void clear();             // 将栈设置为空栈
    bool isEmpty() const;     // 判断栈是否为空
    void push(T value);       // 入栈
    T pop();                  // 出栈
    T peek() const;           // 获取栈顶元素
private:
    Vector<T> data; // 存放栈元素
    int top;        // 记录栈顶位置
};
template <typename T>
Stack<T>::Stack(int size) : data(size)
{
    clear();
}
template <typename T>
Stack<T>::Stack(const Stack<T> &v)
    : data(v.data), top(v.top) {}
template <typename T>
void Stack<T>::clear()
{
    top = 0;
}
template <typename T>
bool Stack<T>::isEmpty() const
{
    return top == 0;
}
template <typename T>
void Stack<T>::push(T value)
{
    if (top >= data.getSize())
        data.resize(2 * data.getSize());
    data[top++] = value;
}
template <typename T>
T Stack<T>::pop()
{
    return data[--top];
}
template <typename T>
T Stack<T>::peek() const
{
    return data[top - 1];
}

// PostfixEvaluation类如下：
class PostfixEvaluation
{
private:
    string postfixExpression; // 存放要计算的后缀表达式
    Stack<int> operandStack;  // 存放操作数

    void getOperands(int &left, int &right)
    {
        if (operandStack.isEmpty())
        {
            throw runtime_error("Too many operators!");
        }
        right = operandStack.pop();
        if (operandStack.isEmpty())
        {
            throw runtime_error("Too many operators!");
        }
        left = operandStack.pop();
    } // 操作数出栈
    int calculate(int left, int right, char op) const
    {
        switch (op)
        {
        case '+':
            return left + right;
        case '-':
            return left - right;
        case '*':
            return left * right;
        case '/':
            if (right == 0)
            {
                throw runtime_error("Divisor cannot be zero!");
            }
            return left / right;
        case '%':
            if (right == 0) {
                    throw runtime_error("Divisor cannot be zero!");
                }
                return left % right;
            default: throw runtime_error("Illegal input!"); 
        }
    } // 求操作数运算值
    bool isOperator(char ch) const
    {
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%')
            return true;
    } // 是否是运算符
public:
    PostfixEvaluation(const string &postfixExpression)
    {
        this->postfixExpression = postfixExpression;
    } // 构造函数
    string stringgetPostfixExpression() const{
        return postfixExpression;
    }                         // 获取后缀表达式
    void setPostfixExpression(const string &postfixExpression)
    {
        this->postfixExpression = postfixExpression;
        // int sum = 0;
        // if (postfixExpression.empty())
        // {
        //     throw runtime_error("后缀表达式不能为空!");
        // }
        // else
        // {
        //     for (int i = postfixExpression.length() - 1; i >= 0; --i)
        //     {
        //         char ch = postfixExpression[i];
        //         if (isOperator(ch))
        //         {
        //             ++sum;
        //             if (sum >= operandStack.getSize())
        //             {
        //                 throw runtime_error("操作数不足!");
        //             }
        //             int left, right;
        //             getOperands(left, right);
        //             int result = calculate(left, right, ch);
        //             operandStack.push(result);
        //         }
        //     }
        // }
    } // 设置后缀表达式
    int evaluate(){
         operandStack.clear();
        for (size_t i = 0; i < postfixExpression.length(); ++i) {
            char ch = postfixExpression[i];
            if (isdigit(ch)) {
                operandStack.push(ch - '0');
            } else if (isspace(ch)) {
                continue;
            } else if (isOperator(ch)) {
                int left, right;
                getOperands(left, right);
                int result = calculate(left, right, ch);
                operandStack.push(result);
            } else {
                throw runtime_error("Illegal input!");
            }
        }
        if (operandStack.peek() > 1) {
            throw runtime_error("Too many operands!");
        } else if (operandStack.isEmpty()) {
            throw runtime_error("Too many operators!");
        }
        return operandStack.pop();
    } // 计算并返回后缀表达式值
};
int main()
{
    string expression;
    getline(cin, expression);
    PostfixEvaluation exp(expression);
    try
    {
        cout << exp.evaluate() << endl;
    }
    catch (runtime_error &ex)
    {
        cout << ex.what() << endl;
    }
    return 0;
}