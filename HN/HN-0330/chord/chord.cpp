#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,p,q;
ll ans,maxx;
inline ll gcd(ll x,ll y)
{
    if(x%y==0) return y;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        a=0,b=0,ans=0;
        cin>>a,cin>>b;
        p=min(a,b);
        q=max(a,b);
        if(p==q)
        {
            ans=p;
        }
        //cout<<t<<":"<<a<<" "<<b<<'\n';
        else if(p==1)
        {
            ans=q;
        }
        else if(q-p==1)
        {
            ans=p*q;
        }
        else
        {
            ll ch=q-p;
            ll f[ch+1]={};
            for(ll i=1;i<=ch;i++)
            {
                //cout<<i<<":"<<gcd(a+i,b+i)<<" ";
                ll d=p+i,e=q+i;
                maxx=d/gcd(d,e)*e;
                //cout<<maxx<<" ";
                f[i]=maxx;
                //ans=min(ans,maxx);
                //cout<<ans<<'\n';
            }
            sort(f+1,f+ch+1);
            ans=f[1];
            //if(ch%10==0)
            //{
              //  ans=min(f[1],p*q);
            //}
        }
        cout<<ans<<'\n';
    }
    return 0;
}
