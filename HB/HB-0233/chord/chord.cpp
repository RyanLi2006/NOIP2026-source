#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int cc,tc;
int mygcd(int x,int y)
{
    return (y==0?x:mygcd(y,x%y));
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cc>>tc;
    while(tc--)
    {
        cin>>a>>b;
        if(a>b) swap(a,b);
        int nans=a*b/mygcd(a,b),d=b-a,na,nb,nd;
        for(int i = 1; i * i <= d; i++)
        {
            if(d%i) continue;
            nd=i;
            na=((a+nd-1)/nd)*nd;
            nb=na+d;
            nans=min(nans,na*nb/mygcd(na,nb));
            nd=d/i;
            na=((a+nd-1)/nd)*nd;
            nb=na+d;
            nans=min(nans,na*nb/mygcd(na,nb));
        }
        cout<<nans<<'\n';
    }
    return 0;
}