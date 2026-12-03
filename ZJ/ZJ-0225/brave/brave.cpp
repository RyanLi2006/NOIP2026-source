#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 500005;
const int INF = (1ll << 62) - 1;

int c,T;
int n,q;
int a[maxn];
int A[maxn];
int x[maxn];
bool vis[maxn];
int presum[maxn];
int premax[maxn];
int sufsum[maxn];
vector<int> prearr;
vector<int> sufarr;


void initT()
{
    prearr.clear();
    sufarr.clear();
}
void initq()
{
    for(int i = 0;i < min(n + 10,maxn);i++) vis[i] = false;
    for(int i = 0;i < min(n + 10,maxn);i++) a[i] = A[i];
}

void solveA()
{
    while(T--)
    {
        cin>>n>>q;
        initT();
        for(int i = 1;i <= n;i++) cin>>A[i];
        for(int i = 1;i <= n;i++) cin>>x[i];
        x[n + 1] = INF;
        x[0] = -INF;
        while(q--)
        {
            initq();
            int b,y,r;
            cin>>b>>y>>r;
            int pos = y;
            bool right = true;
            while(r)
            {
                int lb = upper_bound(x,x+n+1,pos)-x;
                int nxt = 0;
                if(right) nxt = lb;
                else nxt = lb - 2;
                if(nxt < 1 || nxt > n) break;
                int diff = abs(pos - x[nxt]);
                if(diff <= r)
                {
                    r -= diff;
                    pos = x[nxt];
                    if(a[nxt] <= b)
                    {
                        b += a[nxt];
                        a[nxt] = 0;
                    }
                    else
                    {
                        right = !right;
                        if(vis[nxt]) break;
                        vis[nxt] = true;
                    }
                }else break;
                // cerr<<"nxt="<<nxt<<"\n";
                // cerr<<"r="<<r<<"\n";
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
void solveB()
{
    while(T--)
    {
        cin>>n>>q;
        initT();
        for(int i = 1;i <= n;i++) cin>>A[i];
        for(int i = 1;i <= n;i++) cin>>x[i];
        x[n + 1] = INF;
        x[0] = -INF;
        while(q--)
        {
            initq();
            int b,y,r;
            cin>>b>>y>>r;
            int pos = y;
            bool right = true;
            while(r)
            {
                int lb = upper_bound(x,x+n+1,pos)-x;
                int nxt = 0;
                if(right) nxt = lb;
                else nxt = lb - 2;
                if(nxt < 1 || nxt > n) break;
                int diff = abs(pos - x[nxt]);
                if(diff <= r)
                {
                    r -= diff;
                    pos = x[nxt];
                    if(a[nxt] <= b)
                    {
                        b += a[nxt];
                        a[nxt] = 0;
                    }
                    else
                    {
                        right = !right;
                        if(vis[nxt]) break;
                        vis[nxt] = true;
                    }
                }else break;
                // if(b >= 30) break;
            }
            // if(right)
            // {
            //     int pos = lower_bound(x+)
            // }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
}
void solveC()
{
    while(T--)
    {
        cin>>n>>q;
        initT();
        for(int i = 1;i <= n;i++) cin>>A[i];
        for(int i = 1;i <= n;i++) presum[i] = presum[i - 1] + A[i];
        for(int i = 1;i <= n;i++) cin>>x[i];
        premax[0] = -INF;
        for(int i = 1;i <= n;i++) premax[i] = max(premax[i - 1],A[i] - presum[i - 1]);
        // for(int i = 1;i <= n;i++) premax[i] = premax[i];
        x[n + 1] = INF;
        x[0] = -INF;
        while(q--)
        {
            // initq();
            int b,y,r;
            cin>>b>>y>>r;
            int limit = upper_bound(x,x+n+1,r+y)-x;
            int pos = upper_bound(premax,premax+limit,b)-premax-1;
            cout<<presum[pos] + b<<" ";
            // cerr<<q<<"\n";
        }
        // cerr<<T<<"\n";
        cout<<"\n";
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    // solveC();
    if(c == 1 || c == 2 || (4 <= c && c <= 6)) solveA();
    if(c == 3 || (10 <= c && c <= 12)) solveB();
    if(15 <= c && c <= 17) solveC();
}