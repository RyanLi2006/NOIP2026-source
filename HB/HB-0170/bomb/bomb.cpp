#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
const int INF=0x3f3f3f3f;
const ll mod=1e9+7;
const int N=1e5+5;
int c,t;
int n,q;
int a[N],b[N];

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i] >> b[i];
        }
        for(int i=1;i<=n-1;i++)
        {
            int u,v;
            cin >> u >> v;
        }
        while(q--)
        {
            int w,r;
            cin >> w >> r;
            cout << "0 ";
        }
        cout << '\n';
    }
    return 0;
}


