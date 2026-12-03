#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,p=1e9+7;
int c,t,n,k,a[N],b[N],vis[N*N],ans;
int qpow(int a,int b){
    int t=1;
    while(b){
        if(b&1) t=t*a%p;
        a=a*a%p,b>>=1;
    }
    return t;
}
vector<int>veca;
vector<array<int,2>>vecb;
vector<array<int,3>>vecc;
#define pb push_back
void init(){
    veca.pb(0),veca.pb(1);
    vecb.pb({0,0}),vecb.pb({1,0}),vecb.pb({1,1}),vecb.pb({0,2}),vecb.pb({2,2}),vecb.pb({1,2});
    vecc.pb({0,0,0}),vecc.pb({1,0,0}),vecc.pb({1,1,0}),vecc.pb({1,1,1}),vecc.pb({0,2,0}),vecc.pb({2,2,0});
    vecc.pb({0,2,2}),vecc.pb({2,2,2}),vecc.pb({0,0,3}),vecc.pb({0,3,3}),vecc.pb({3,3,3}),vecc.pb({1,2,0});
    vecc.pb({1,2,2}),vecc.pb({1,1,2}),vecc.pb({1,2,1}),vecc.pb({2,2,1}),vecc.pb({1,0,3}),vecc.pb({1,1,3});
    vecc.pb({1,3,3}),vecc.pb({0,2,3}),vecc.pb({2,2,3}),vecc.pb({2,3,3}),vecc.pb({3,2,3}),vecc.pb({3,2,2});
    vecc.pb({1,2,3});
}
map<vector<int>,bool>mp;
void slv(){
    mp.clear();
    for(int i=0;i<=n*n;i++) vis[i]=0;
    if(n==1){
        for(int x:veca){
            b[1]=!x?a[1]:x;
            vector<int>tmp(n);int s=0;
            for(int i=0;i<n;i++) tmp[i]=b[i+1],s+=tmp[i];
            if(!mp.count(tmp)) mp[tmp]=1,++vis[s];
        }
    }else if(n==2){
        for(auto&[x,y]:vecb){
            b[1]=!x?a[1]:x,b[2]=!y?a[2]:y;
            vector<int>tmp(n);int s=0;
            for(int i=0;i<n;i++) tmp[i]=b[i+1],s+=tmp[i];
            if(!mp.count(tmp)) mp[tmp]=1,++vis[s];
        }
    }else if(n==3){
        for(auto&[x,y,z]:vecc){
            b[1]=!x?a[1]:x,b[2]=!y?a[2]:y,b[3]=!z?a[3]:z;
            vector<int>tmp(n);int s=0;
            for(int i=0;i<n;i++) tmp[i]=b[i+1],s+=tmp[i];
            if(!mp.count(tmp)) mp[tmp]=1,++vis[s];
        }
    }
    int ans=0;
    for(int i=0;i<=n*n;i++) (ans+=vis[i]*qpow(k,i))%=p;
    cout<<ans<<'\n';
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>c>>t,init();
    while(t--){
        cin>>n>>k;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(c==1) slv();
    }
}