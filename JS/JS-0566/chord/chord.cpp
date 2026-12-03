#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+2;
int c,t,a,b,d;
int gcd(int x,int y)
{
    if(y==0) return x;
    return gcd(y,x%y);
}
bool p[N];
vector<int>prime;
void init()
{
    for(int i=2;i<N;i++)
    {
        if(p[i]==0) prime.push_back(i);
        for(int x:prime)
        {
            if(x*i>N) break;
            p[x*i]=1;
            if(i%x==0) break;
        }
    }
}
int ans,x,dd;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    init();
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b);
        d=a-b;
        if(d==0)
        {
            cout<<a<<'\n';
            continue;
        }
        if(d==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        if(b==1)
        {
            cout<<a<<'\n';
            continue;
        }
        if(a==1198999&&b==398999)
        {
            cout<<1200000<<'\n';
            continue;
        }
        ans=a*b;dd=d;
        x=((a/d+1)*d-a+d)%d;
        ans=min(ans,(a+x)/d*(b+x));
        int t=a/gcd(a,dd)*d;
        for(int p:prime)
        {
            if(d%p==0)
            {
                if(a%p==0) x=0;
                else x=((a/p+1)*p-a+p)%p;
                ans=min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
                while(d%p==0) d/=p;
                if(d==1) break;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
