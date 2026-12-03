#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5005;
const ll mod=1e9+7;
ll c,t,n,P,a[N],p[N],pw[N],ans;
string s;
unordered_map<string,bool> mp;
void dfs(string s)
{
    if(mp[s])   return ;
    //cout<<s<<'\n';
    mp[s]=1;
    int sum=0;
    for(int i=1;i<s.size();i++)
    {
        sum+=(s[i]-'0');
    }
    ans+=pw[sum];
    ans%=mod;
    string b=s;
    for(int x=1;x<=n;x++)
    {
        for(int l=1;l<=x;l++)
        {
            for(int r=x;r<=n;r++)
            {
                s=b;
                for(int j=l;j<=r;j++)
                {
                    char g=x+'0';
                    s[j]=g;
                }
                dfs(s);
            }
        }
    }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>P;
        mp.clear();
        pw[0]=1;
        for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*P%mod;
        s=" ";
        for(int i=1;i<=n;i++)  
        {
            cin>>a[i];
            char c=a[i]+'0';
            s+=c;
        }
        ans=0;
        dfs(s);
        cout<<ans<<'\n';
    }
    return 0;
}