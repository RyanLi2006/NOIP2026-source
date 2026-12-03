#include <bits/stdc++.h>
using namespace std;
const int N=5e5+7;
//ZDJD
int c,t,n,q;
int a[N],x[N];
map <int,int> mp;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1; i<=n; i++) cin>>a[i];
        for(int i=1; i<=n; i++) cin>>x[i],mp[i]=1;
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            while(1)
            {
                int book[n];
                int df,x,rj,fx=1;
                for(int i=b; i<=min(b+r,n); i++)
                {
                    if(mp[i]!=0)
                    {
                        df=i;
                        rj+=df-b;
                        break;
                    }
                }
                for(int j=df;j<=n;j+=fx)
                {
                    if(j!=df) cout<<x[j];
                    if(rj>r) break;
                    if(book[j]==1) continue;
                    else
                    {
                        if(y>=a[j]) y+=a[j],book[j]=1;
                        else fx*=-1;
                    }
                }
                cout<<y<<endl;
            }
        }
    }
    return 0;
}
