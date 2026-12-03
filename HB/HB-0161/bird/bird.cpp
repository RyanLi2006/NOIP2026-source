#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
int s[N];
ll mod=1e9+7;
ll f(ll a,ll b)
{
    ll sum=1;
    while(b)
    {
        if(b&1) sum=sum*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return sum;
}
int n;
ll p,ans;
map<string,bool> v;
void DFS(int cnt,string ss)
{
    if(cnt>10) return;
    for(int i=1;i<=n;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=n;r++)
            {
                string pp=ss;
                for(int j=l;j<=r;j++) pp[j]='0'+i;
                if(!v[pp])
                {
                    v[pp]=true;
                    ll sum=0;
                    for(int j=1;j<=n;j++) sum+=pp[j]-'0';
                    ans=(ans+f(p,sum))%mod;
                }
                DFS(cnt+1,pp);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        ans=0;
        v.clear();
        cin>>n>>p;
        string ss="0";
        for(int i=1;i<=n;i++)
        {
            cin>>s[i];
            ss+=to_string(s[i]);
        }
        DFS(1,ss);
        cout<<ans<<"\n";
    }
    return 0;
}