#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int cid,ttt;
int n,q,a[N]={0},x[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>cid>>ttt;
    for(int pp=1;pp<=ttt;pp++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            int b,y,s;
            cin>>b>>y>>s;
            int r=lower_bound(x+1,x+n+1,y)-x;
            int l=r;
            r--;
            bool f1=1,f2=1;
            while(s>0&&(f1||f2))
            {
                f1=0,f2=0;
                while(r<n&&x[r+1]-y<=s&&a[r+1]<=b)
                {
                    r++;
                    b+=a[r];
                    s-=x[r]-y;
                    y=x[r];
                    f1=1;
                }
                if(r==n) break;
                if(a[r+1]>b||x[r+1]-y>s)
                {
                    s-=x[r+1]-y;
                    y=x[r+1];
                }
                if(s<0) break;
                while(l>1&&y-x[l-1]<=s&&a[l-1]<=b)
                {
                    f2=1;
                    l--;
                    b+=a[l];
                    s-=y-x[l];
                    y=x[l];
                }
                if(l==1) break;
                if(a[l-1]>b||y-x[l-1]>s)
                {
                    s-=y-x[l-1];
                    y=x[l-1];
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}