#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p;
int pw[5010];
bool st[1000010];
queue<int> q;
vector<int> a;
int get(const vector<int> &a)
{
    int s=0;
    for(int x:a)s=s*(n+1)+x;
    return s;
}
vector<int> turn(int a)
{
    vector<int> b;b.resize(n);
    for(int i=n;i;i--)b[i-1]=a%(n+1),a/=n+1;
    return b;
}
void solve()
{
    int i,j,k;cin>>n>>p;
    for(i=pw[0]=1;i<=n;i++)pw[i]=1ll*pw[i-1]*p%mod;
    a.clear();
    a.resize(n);
    for(i=0;i<n;i++)cin>>a[i];
    q.push(get(a)),st[get(a)]=1;
    while(q.size()){
        int a=q.front();q.pop();
        for(i=1;i<=n;i++)
            for(j=i;j<=n;j++)
                for(k=i;k<=j;k++){
                    vector<int> b=turn(a);
                    for(int x=i;x<=j;x++)b[x-1]=k;
                    if(!st[get(b)])q.push(get(b)),st[get(b)]=1;
                }
    }long long sum=0;
    for(int a=0;a<=1000000;a++){
        if(!st[a])continue;st[a]=0;
        int ans=1;
        vector<int> b=turn(a);
        for(int x:b)ans=1ll*ans*pw[x]%mod;
        sum+=ans;
    }cout<<sum%mod<<'\n';
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int __,_;cin>>__>>_;
    while(_--)solve();
}