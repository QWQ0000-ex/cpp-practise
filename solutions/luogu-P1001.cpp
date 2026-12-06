// 题号: 洛谷 P1001
// 题目: A+B Problem
// 链接: https://www.luogu.com.cn/problem/P1001
// 日期: 2026-12-06
// 思路: 读入两个整数输出和。数据范围到 2^31，用 long long 更稳，避免溢出。

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    cin >> a >> b;
    cout << a + b << '\n';

    return 0;
}
