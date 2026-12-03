#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int a[N],x[N];
set<int>st;
map<int,int>mst;
bool vis[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1; i<=n; i++)
            cin>>a[i];
        for(int i=1; i<=n; i++)
        {
            cin>>x[i];
            st.insert(x[i]);
            mst[x[i]]=i;
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int dx=1;
            bool tttt=false;
            while(r--)
            {
                y+=dx;
                if(y>x[n])
                    break;
                if(st.count(y))
                {
                    if(b>=a[mst[y]])
                    {
                        st.erase(y);
                        b+=a[mst[y]];
                    }
                    else
                    {
                        if(vis[mst[y]])
                        {
                            cout<<b<<" ";
                            tttt=true;
                            break;
                        }
                        else
                        {
                            dx=-dx;
                            vis[mst[y]]=true;
                        }
                    }
                }
            }
            if(!tttt)
                cout<<b<<" ";
            memset(vis,false,sizeof(vis));
        }
        cout<<endl;
        st.clear();
        mst.clear();
    }
    return 0;
}
