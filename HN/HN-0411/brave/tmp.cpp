#include <bits/stdc++.h>
#define int long long
using namespace std;

int a[55]={0,2,3,5,8,10};
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int tt;
    cin >> tt;
    int tmp = lower_bound(a + 1 , a + 6 , tt) - a;
    cout << tmp;
    return 0;
}
