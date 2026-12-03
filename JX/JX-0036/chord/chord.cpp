#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
int c,t,a,b,ans,mid,cnt;
pair<int,int> p[105];
int gcd(int a,int b)
{
    if(b==0)return a;
    return gcd(b,a%b);
}
void dfs(int d,int num)
{
    int mid=1;
    if(d>cnt)
    {
        if(num==1)ans=min(ans,a*b/gcd(a,b));
        else
        {
            mid=num-b%num;
            ans=min(ans,(a+mid)*(b+mid)/gcd(a+mid,b+mid));
        }
        return;
    }
    for(int i=0;i<=p[d].second;i++)dfs(d+1,num*mid),mid*=p[d].first;
    return;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);
        for(int i=1;i<=cnt;i++)p[i]={0,0};
        ans=inf,cnt=0,mid=a-b;
        for(int i=2;i*i<=mid;i++)
        {
            if(mid%i==0)p[++cnt].first=i;
            while(mid%i==0)p[cnt].second++,mid/=i;
        }
        if(mid>1)p[++cnt]={mid,1};
        dfs(1,1);
        cout<<ans<<'\n';
    }
    return 0;
}
