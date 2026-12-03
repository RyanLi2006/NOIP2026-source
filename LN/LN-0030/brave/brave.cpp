#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[500005],v[500005],vis[500005];
signed main()
{
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        memset(x,0,sizeof(x));
        memset(v,0,sizeof(v));
       int n,q;
       cin>>n>>q;
       for(int i=1;i<=n;i++)
            cin>>v[i];
        for(int i=1;i<=n;i++)
           cin>>x[i];
        while(q--)
        {
            memset(vis,0,sizeof(vis));
            int st,b,t;
            cin>>b>>st>>t;
            int l=1,r=n,cnt;
            if(st<x[l])   cnt=0;
            else if(st>x[r])
            {
                cout<<b<<" ";
                continue;
            }
            else
            {
                while(l<=r)
                {
                    int mid=l+r>>1;
                    if(st>x[mid])
                    {
                        cnt=mid;
                        l=mid+1;
                    }
                    else    r=mid-1;
                }
            }
            //cout<<cnt<<" ";continue;
            cnt++;
            int lcnt=cnt-1,rcnt=cnt;
            while(t>0)
            {
                while(rcnt<=n&&t>=(x[rcnt]-st)&&b>=v[rcnt])
                {
                    b+=v[rcnt];
                    t-=(x[rcnt]-st);
                    st=x[rcnt];
                    rcnt++;
                }
                if(rcnt<=n&&t>=(x[rcnt]-st)&&b<v[rcnt])
                {
                    vis[rcnt]++;t-=(x[rcnt]-st);st=x[rcnt];
                    if(vis[rcnt]>=2) break;
                }
                else if(rcnt>n||t<(x[rcnt]-st))
                    break;
                while(lcnt>=1&&t>=(st-x[lcnt])&&b>=v[lcnt])
                {
                    b+=v[lcnt];
                    t-=(st-x[lcnt]);
                    st=x[lcnt];
                    lcnt--;
                }
                if(lcnt<=n&&t>=(st-x[lcnt])&&b<v[lcnt])
                {
                    vis[lcnt]++;
                    t-=(st-x[lcnt]);st=x[lcnt];;
                    if(vis[lcnt]>=2) break;
                }
                else if(lcnt<1||t<(st-x[lcnt]))
                    break;

            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
