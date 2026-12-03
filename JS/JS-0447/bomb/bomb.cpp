#include <bits/stdc++.h>
#define lt long long
using namespace std;

inline lt read() {
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || '9' < ch) {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while ('0' <= ch && ch <= '9') {
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int main() {
    lt a = read(), b = read();
    printf("ganxieCCF");//arigatou
    return 0;
}
