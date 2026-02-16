#include <iostream>
#include <vector>
using namespace std;

// // typedef 传统方式
// typedef unsigned int uint;
// typedef vector<string> StringList;
// typedef void (*FuncPtr)(int, int); // 函数指针类型

using uint = unsigned int;
using StringList = vector<string>;
using FuncPtr = void (*)(int, int);

// USING 独有： 模板
template <typename T>
using Matrix = vector<vector<T>>;

int main()
{
    StringList sl;
    int n;
    cin >> n;
    while (n--)
    {
        string s;
        cin >> s;
        sl.push_back(s);
    }
    for (string st : sl)
    {
        cout << st << endl;
    }
    Matrix<double> mat(3, vector<double>(3));
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            mat[i][j] = i + j;
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << mat[i][j];
        }
        cout << endl;
    }
}
