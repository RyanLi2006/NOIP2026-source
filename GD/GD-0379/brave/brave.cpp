#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
typedef pair<int,int> pii;
#define fi first
#define se second
const int _mxn=5e5+5;
int n,q;
ll a[_mxn],x[_mxn];
bool mon[_mxn];
map<ll,int> vis[_mxn];
int main()
{
    ___();
    int __,_;
    cin>>__>>_;
    while(_--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        x[0]=-1e18;
        for(int i=1;i<=n;i++)
            cin>>x[i];
        x[n+1]=1e18;
        while(q--)
        {
            for(int i=1;i<=n;i++)
                mon[i]=false,vis[i].clear();
            ll b,y,r;
            cin>>b>>y>>r;
            int p=lower_bound(x+1,x+n+1,y)-x;
            int d=1;
            while(r>0&&p<=n&&p>=1)
            {
                r-=abs(x[p]-y);
                if(r<0)
                    break;
                y=x[p];
                // cout<<b<<" "<<y<<" "<<r<<endl;
                if(!mon[p])
                {
                    if(b>=a[p])
                    {
                        b+=a[p];
                        mon[p]=true;
                    }
                    else
                    {
                        d=-d;
                        if(vis[p][b])
                            break;
                    }
                }
                vis[p][b]=true;
                p+=d;
            }
            cout<<b<<" \n"[q==0];
        }
    }
    return 0;
}