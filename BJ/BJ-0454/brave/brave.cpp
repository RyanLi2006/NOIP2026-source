#include<iostream>
#include<algorithm>
#include<cmath>
#include<climits>
using namespace std;
const int N=5e5+5;
int pos[N],en[N];
int c,T,n,q,prepos,preen,r;
void solve()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>en[i];
    for(int i=1;i<=n;i++)cin>>pos[i];
    while(q--)
    {
        cin>>preen>>prepos>>r;
        int d=1;
        while(r>0)
        {
            int lnxt=upper_bound(pos+1,pos+n+1,prepos)-pos;
            if((en[lnxt]>preen && en[lnxt-1]>preen)||(d==1&&pos[lnxt]<prepos)||(d==-1&&prepos<=pos[1]))break;
            int topos=d>0?lnxt:lnxt-2;
            r-=abs(prepos-pos[topos]);
            if(r<0)break;

            prepos=pos[topos];
            d=preen>=en[topos]?d:-d;
            pos[topos]=preen>=en[topos]?-INT_MAX:pos[topos];
            preen=preen>=en[topos]?preen+en[topos]:preen;
            //cout<<"r:"<<r<<" prepos:"<<prepos<<" d:"<<d<<" preen:"<<preen<<"\n";
        }
        cout<<preen<<" ";
        //cout<<"\n";
    }
    cout<<"\n";
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin>>c>>T;
    while(T--)
    {
        solve();
    }

    return 0;
}