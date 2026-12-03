#include <bits/stdc++.h>

using namespace std;

long long a[1000005];

int main()
{
    a[1] = 1,a[2] = 1;
    for(int i = 3; i <= 1e6; i++)
        a[i] = a[i - 1] + a[i - 2];
    cout << a[45] << endl;
    return 0;
}