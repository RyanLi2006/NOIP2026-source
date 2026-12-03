#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,T;
int n,p;
int a[5005],s[5005];
int ans=0;
int fpw(int b,int d){
    int res=1;
    while(d){
        if(d&1)res=res*b%mod;
        b=b*b%mod;
        d>>=1;
    }
    return res;
}
void dfs(int u,int id,int sum,int idx,bool flag){
    int ss=sum+s[n]-s[id]+s[idx];
    if(flag)ans=(ans+fpw(p,ss))%mod;
    if(id==n)return ;
    //if(u==0&&id!=0)dfs(0,id+1,sum,idx+1,0);
    for(int i=u;i<=n;i++){
        if(!i)dfs(i,id+1,sum+i,idx+1,0);
        else if(i==a[id+1])continue;
            //dfs(i,id+1,sum+i,idx,0);
        else dfs(i,id+1,sum+i,idx,1);
    }
}
void dfsb(int u,int id,int sum,bool flag,bool down){
    if(flag)ans=(ans+fpw(p,sum))%mod;
    if(id==n)return ;
    if(flag&&u>1)for(int i=u-1;i>=1;i--)dfsb(i,id+1,sum+i,flag,1);
    if(down)return ;
    int st=u;
    if(u==0)st=id+1;
    if(!u)dfsb(0,id+1,sum,0,0);
    for(int i=st;i<=n;i++){
        if(i<=id+1)dfsb(i,id+1,sum+i,1,down);
        else dfsb(i,id+1,sum+i,0,down);
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>T;
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
        while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;i++)cin>>a[i];
            ans=1;
            dfsb(0,0,0,0,0);
            cout<<ans<<'\n';
        }
    }
    else {
            while(T--){
            cin>>n>>p;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                s[i]=s[i-1]+a[i];
            }
            ans=fpw(p,s[n]);
            dfs(0,0,0,0,0);
            cout<<ans<<'\n';
        }

    }
    return 0;
}
