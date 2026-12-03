//Part of my heart was left behind that day.
//I remember every time I sell the rain.
//Asking myself what anenoment meas.
//Why not let the day takes me away to heaven.
#include<bits/stdc++.h>
using namespace std;
int c,t;
#define int long long
#define N 500050
#define lb lower_bound
#define Ms(a,x) memset(a,x,sizeof(a));
int a[N],s[N],x[N],vis[N],win[N];
int n,q;
void sol(){
    cin>>n>>q;
    Ms(a,0);Ms(s,0);Ms(x,0);
    for(int i=1;i<=n;i++){
        cin>>a[i];s[i]=s[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)cin>>x[i];
    int ans=0;
    int b,y,r;
    while(q--){
        cin>>b>>y>>r;
        int b2=b;
        int cnd=lb(x+1,x+n+1,y)-x;//candidate
        if(cnd>n){cout<<b<<' ';continue;}
        if(x[cnd]-y>r){cout<<b<<' ';continue;}
        r-=x[cnd]-y;
        int i=cnd,j=cnd,sum=x[cnd]-y,ret=0;
        int li=0,lj=0;
        while(i>=1&&j<=n){
            while(b+s[j-1]-s[i-1]>=a[j]&&j<=n){
                if(r<sum)break;j++;sum=x[j]-x[i]+ret;
            }ret+=x[j]-x[i];
            // cout<<i<<'-'<<j<<'>';
            if(j>n)break;
            while(b+s[j-1]-s[i-1]>=a[i-1]&&i>=1){
                if(r<sum)break;i--;sum=x[j]-x[i]+ret; 
            }ret+=x[j]-x[i];
            // cout<<i<<'-'<<j<<'>';
            if(i==li&j==lj)break;
            if(r<sum)break;
            li=i,lj=j;
        }
        cout<<b+s[j-1]-s[i-1]<<' '; 
    }
    cout<<'\n';
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
       // if(c==1||c==2||c>=4||c<=6){}
        sol();
    }
}