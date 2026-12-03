#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main(   )
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(c>=10&&c<=12) cout<<a*b<<'\n';
        if(c>=1&&c<=9)
        {
            if(a>b) swap(a,b);
            int ans=1e18;
            for(int i=0;i<=b;i++) ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
            cout<<ans<<'\n';
        }
        if(c>=13&&c<=15)
        {
            if(a>b) swap(a,b);
            int dalta=b-a;
            int aa;
            if(dalta==0)
            {
                cout<<a<<'\n';
                continue;
            }
            if(a<=dalta) for(int i=a;i<=dalta;i++) if(dalta%i==0) {aa=i;break;}
            else aa=dalta*(a/dalta+(a%dalta==0?0:1));
            cout<<aa*(aa+dalta)/__gcd(aa,aa+dalta)<<'\n';
        }
        if(c>=16&&c<=18)
        {
            if(a>b) swap(a,b);
            int dalta=b-a;
            int aa;
            if(dalta==0)
            {
                cout<<a<<'\n';
                continue;
            }
            if(a<=dalta)
            {
                if(a!=1) aa=dalta;
                else aa=1;
            }
            else aa=dalta*(a/dalta+(a%dalta==0?0:1));
            cout<<aa*(aa+dalta)/__gcd(aa,aa+dalta)<<'\n';
        }
    }
}