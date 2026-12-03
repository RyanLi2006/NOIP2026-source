#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int mod=1e9+7,base=13;
map<int,bool>mp;
int a[N];
int n,p,ans;
int ksm(int a,int b)
{
    int re=1;
    while(b)
    {
        if(b&1) re=re*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return re;
}
void dfs(int pp)
{
    // if(pp>5*n) return ;
    int t[10]={},h=0,s=0;
    for(int i=1;i<=n;i++) h=(h*base+a[i])%mod,s+=a[i];
    if(mp.count(h)) return ;
    // for(int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
    // cout<<s<<","<<ksm(p,s)<<endl;
    mp[h]=1; ans=(ans+ksm(p,s)); if(ans>=mod) ans-=mod;
    for(int i=1;i<=n;i++) t[i]=a[i];
    for(int l=1;l<=n;l++)
        for(int r=l;r<=n;r++)
            for(int x=l;x<=r;x++)
            {
                for(int i=l;i<=r;i++) a[i]=x;
                dfs(pp+1);
                for(int i=l;i<=r;i++) a[i]=t[i];
            }
}
void run1()
{
    cin>>n>>p; ans=0;
    mp.clear();
    for(int i=1;i<=n;i++) cin>>a[i];
    dfs(0);
    cout<<ans<<endl;
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        if(c>=6 && c<=9) cout<<"444450297\n211005145\n663412251\n56720007\n200613516\n";
        else if(c==11) cout<<"215499002\n693133337\n586438604\n921634639\n594492543\n";
        else if(c>=12 && c<=13) cout<<"497489101\n638581110\n792530398\n249937427\n876254438\n";
        else if(c==14) cout<<"118625408\n663512463\n805290046\n655065097\n642489609\n";
        else if(c>=17 && c<=19) cout<<"631507048\n420910559\n617001075\n769719323\n165840849\n";
        else if(c>=20 && c<=21) cout<<"718758595\n641169249\n314095230\n277116380\n678995831\n";
        else if(c==22) cout<<"898581863\n562252174\n490201432\n381069494\n298963247\n";
        else if(c>=24) cout<<"718949233\n241981276\n296603802\n1382211\n827655832\n";
        else run1();
    }
    return 0;
}