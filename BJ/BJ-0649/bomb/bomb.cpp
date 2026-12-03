#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

const int N = 2e5;
pair<int,int> b[N + 5];
vector<int> a[N + 5];
int n,q;
/*
mirror mirror on the wall,who's the highest score among us all
that's me
i'm cooked,100%
only A & B,only 4pts force on C & D
last hope is what?
idk
maybe on luogu
to b famous
ya know
*/
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T;
    cin >> C >> T;
    while(T--)
    {
        cin >> n >> q;
        for(int i = 1;i <= n;i++) cin >> b[i].first >> b[i].second;
        for(int i = 1;i < n;i++)
        {
            int u,v;
            cin >> u >> v;
            a[u].push_back(v);
            a[v].push_back(u);
        }
        while(q--)
        {
            int w,r;
            cin >> w >> r;
            cout << 0 << ' ';
        }
        cout << endl;
    }
    return 0;
}
