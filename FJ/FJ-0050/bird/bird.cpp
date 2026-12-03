#include<bits/stdc++.h>
#define int long long
#define R read()
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define gc getchar
using namespace std;
int read()
{
    int x=0,f=1;
    char c=gc();
    while(c<'0'||c>'9') (c=='-'&&(f=-1,1)),c=gc();
    while(c>='0'&&c<='9') x=(x<<3)+(x<<1)+(c-'0'),c=gc();
    return x*f;
}
void write(int x,char xx)
{
    static int st[35],top=0;
    if(x<0) putchar('-'),x=-x;
    do st[++top]=x%10,x/=10;
    while(x);
    while(top) putchar(st[top]+'0'),top--;
    putchar(xx);
}
#define mod 1000000007
int qpow(int x,int y)
{
    int num=1;
    while(y) (y&1)&&(num=num*x%mod,1),x=x*x%mod,y>>=1;
    return num;
}
#define N 5010
#define bs 1145141
#define ull unsigned long long
int n,p,a[N],ans;
vector<int>v;
queue<vector<int>>Q;
ull hsh(vector<int>v)
{
    ull sum=0,pp=1;
    for(int i:v) sum+=pp*(i+1),pp*=bs;
    return sum;
}
int calc(vector<int>v)
{
    int sum=1;
    for(int i:v) sum=sum*qpow(p,i)%mod;
    return sum;
}
unordered_map<ull,bool>mp;
void solve()
{
    n=R,p=R,v.clear(),mp.clear(),ans=0;
    for(int i=1;i<=n;i++) a[i]=R,v.pb(a[i]);
    Q.push(v),mp[hsh(v)]=1;
    while(!Q.empty())
    {
        auto u=Q.front();Q.pop();
        (ans+=calc(u))%=mod;
        vector<int>w;
        for(int i=1;i<=n;i++) for(int l=1;l<=i;l++) for(int r=i;r<=n;r++)
        {
            w.clear();
            for(int ppp:u) w.pb(ppp);
            for(int o=l-1;o<=r-1;o++) w[o]=i;
            if(mp.find(hsh(w))==mp.end()) Q.push(w),mp[hsh(w)]=1;
        }
    }
    write(ans,'\n');
}
int cid,T=1;
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cid=R,T=R;
    while(T--) solve();
    return 0;
}
/*
12:00 8pts
AFO
last dance
100+100+8+0=208
Good Bye.
*/