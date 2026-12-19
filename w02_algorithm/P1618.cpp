#include <bits/stdc++.h>
using namespace std;

bool check(int x, int y, int z) {// 检查三个数是否满足条件：每个数都是三位数，且每个数字都不为 0 且不重复
    bool used[10] = {};
    int d;

    while (x > 0) {
        d = x % 10;
        x = x / 10;
        if (d == 0 || used[d]) return false;
        used[d] = true;
    }

    while (y > 0) {
        d = y % 10;
        y = y / 10;
        if (d == 0 || used[d]) return false;
        used[d] = true;
    }

    while (z > 0) {
        d = z % 10;
        z = z / 10;
        if (d == 0 || used[d]) return false;
        used[d] = true;
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);// 关闭同步，cin/cout 更快
    cin.tie(nullptr);// 取消 cin 与 cout 的绑定，cin 不再刷新 cout

    int A, B, C, x, y, z;
    cin >> A >> B >> C;
    if(A==0){
        cout<<"No!!!\n";
        return 0;
    }
    bool found = false;// 标记是否找到符合条件的解

    for (x = 100; x <= 999; x++) {
        if ((x * B) % A != 0 || (x * C) % A != 0) continue;// 保证 y 和 z 是整数

        y = x * B / A;
        z = x * C / A;

        if (y < 100 || y > 999 || z < 100 || z > 999) continue;

        if (check(x, y, z)) {
            found = true;
            cout << x << " " << y << " " << z << '\n';
        }
    }

    if (!found) {
        cout << "No!!!\n";
    }

    return 0;
}
