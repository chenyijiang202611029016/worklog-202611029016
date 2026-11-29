#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "input n:";
    cin >> n;   // n代表上半部分三角形的行数，比如输入5

    // ========== 第一部分：打印上半三角（金字塔，i从1到n）==========
    for(int i=1; i<=n; i++)  // i：当前是第几行
    {
        // ① 打印前面的空格，用来右对齐
        for(int k=1; k<=n-i; k++)
            cout << " ";

        // ② 打印星号 *，每行有 2*i -1 个星
        for(int j=1; j<=2*i-1; j++)
            cout << "*";

        cout << endl; // 一行打印完，换行
    }

    // ========== 第二部分：打印下半倒三角（i从n-1 递减到1）==========
    for(int i=n-1; i>=1; i--)
    {
        // ① 前置空格
        for(int k=1; k<=n-i; k++)
            cout << " ";

        // ② 打印星号，同样 2*i-1 个
        for(int j=1; j<=2*i-1; j++)
            cout << "*";

        cout << endl;
    }
    return 0;
}
