#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct m
{
    int val,sit;
}a[N];
int ma[N*2];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    int n,t;
    int fac;
    int val,sit,tim;
    cin>>c>>T;
    bool f;
    while(T--)
    {
        cin>>n>>t;
        for(int i=1;i<=n;i++) cin>>a[i].val;
        for(int i=1;i<=n;i++) cin>>a[i].sit;
        while(t--)
        {
            f=0;
            fac=1;
            cin>>val>>sit>>tim;
            for(int i=sit-tim;i<=sit+tim;i++) ma[i]=0;
            for(int i=1;i<=n;i++) ma[a[i].sit]=a[i].val;
            for(int i=1;i<=tim;i++)
            {
                if(ma[sit]==0)
                {
                    sit+=fac;
                    continue;
                }
                if(val>=ma[sit])
                {
                    val+=ma[sit];
                    ma[sit]=0;
                    sit+=fac;
                    f=0;
                }
                else{
                    if(f==1)
                    {
                        break;
                    }
                    f=1;
                    fac=-fac;
                    sit+=fac;
                }
            }
            cout<<val<<" ";
        }
        cout<<endl;
    }
    return 0;
}
