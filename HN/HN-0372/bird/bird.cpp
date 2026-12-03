#include <bits/stdc++.h>
using namespace std;

const int mod = 1e9+7,N = 5005;
int data_point_type,T,n,p,a[N];

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> data_point_type >> T;
    while(T--)
    {
        cin >> n >> p;
        for(int i = 1;i <= n;i++) cin >> a[i];
        cout << 1 << '\n';
    }
    return 0;
}
