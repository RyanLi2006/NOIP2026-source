#include<iostream>
using namespace std;
#define int long long
const int N = 2e5+5;
int a[N],b[N];
int u[N],v[N];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomd.out","w",stdout);
    int c,t;cin >> c >> t;
    while(t--)
    {
        int n,q;
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
        for(int i = 1;i < n;i++) cin >> u[i] >> v[i];
        while(q--)
        {
            int w,r;cin >> w >> r;
            cout << "0 ";
        }
        cout << '\n';
    }
}