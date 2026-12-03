#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define Il inline
#define fi first
#define se second
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;
typedef double db;
const int N=80,mod=1e9+7;
const db eps=1e-9;

// bool P1;

int testcase,T,n,K,a[N+5],ans,pw[N+5];
map<int,bool>mp;

Il void dfs(vec<int>v){
    int t=0;
    for(int i=1;i<=n;i++){
        t=(t*7ll%mod+v[i])%mod;
    }
    if(mp[t])return;
    mp[t]=1,t=1;
    for(int i=1;i<=n;i++){
        t=t*pw[v[i]]%mod;
    }
    ans=(ans+t)%mod;
    for(int l=1;l<=n;l++){
        for(int r=l;r<=n;r++){
            for(int k=l;k<=r;k++){
                vec<int>tv;tv.resize(n+5);
                for(int i=1;i<=n;i++){
                    tv[i]=(l<=i&&i<=r?k:v[i]);
                }
                dfs(tv);
            }
        }
    }
    return;
}

Il void solve1(){
    vec<int>v;v.resize(n+5);
    for(int i=1;i<=n;i++){
        v[i]=a[i];
    }
    ans=0,dfs(v);
    cout<<ans<<'\n';
    return;
}

Il void sayonara(){
    cin>>n>>K,pw[0]=1;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pw[i]=pw[i-1]*K%mod;
    }
    if(testcase<=2){
        solve1();
    }
    return;
}

Il void Init(){
    mp.clear();
    return;
}

// bool P2;

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    cin>>testcase>>T;
    while(T--){
        sayonara(),Init();
    }
    return 0;
}
/*
对不起。
*/