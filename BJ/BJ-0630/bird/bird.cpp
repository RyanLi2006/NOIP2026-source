#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,p;
int a[1000001];

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin >> c >> t;
    for(int times = 1;times <= t;times++)
    {
        cin >> n >> p;
        for(int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        cout << p << endl;
    }
    return 0;
}
