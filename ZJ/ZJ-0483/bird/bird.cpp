#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll inline read(){
    int c,w=1;
    ll ret=0;
    while((c=getchar())>'9'||c<'0') w=((c=='-'?-1:1));
    ret=c-48;
    while((c=getchar())<='9'&&c>='0') ret=ret*10+c-48;
    return ret*w;
}
ll const inf=1e18,mod=1e9+7;
int const maxn=5005;
int n;
double st,ed;
ll p,ans;

int a[maxn];

ll qpow(ll a,ll b){
    ll s=1;
    while(b){
        if(b&1) s=s*a%mod;
        b>>=1;
        a=a*a%mod;
    }
    return s;
}

namespace brute{

    map<vector<int>,bool> mp;
    map<int,int> mp2;

    int sum(vector<int> c){
        int tmp=0;
        for(int i=0;i<n;i++) tmp+=c[i];
        return tmp;
    }

    void print(vector<int> c){
        for(int i=0;i<n;i++) cout<<c[i]<<' ';
        puts("");
    }

    void dfs(vector<int> c){
        if(mp[c]) return;
        mp[c]=1;
        mp2[sum(c)]++;
     //   print(c);
        ans+=qpow(p,sum(c));
        ans%=mod;
        vector<int> t;
        for(int i=1;i<=n;i++){
            for(int l=i;l>=1;l--){
                for(int r=i;r<=n;r++){
                    t.clear();
                    t.shrink_to_fit();
                    for(int i=0;i<n;i++) t.push_back(c[i]);
                    for(int k=l;k<=r;k++){
                        t[k-1]=i;
                    }
                    if(mp[t]) continue;
                    dfs(t);

                }
            }
        }
    }

    void sol(){
        mp.clear();
        ans=0;
        vector<int> vec;
        vec.clear();
       // mp2.clear();
        for(int i=1;i<=n;i++) vec.push_back(a[i]);
        dfs(vec);
        cout<<ans<<'\n';
        // for(auto [x,y]:mp2){
        //     cout<<x<<' '<<y<<'\n';
        // }
    }

}


int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        n=read(),p=read();
        for(int i=1;i<=n;i++) a[i]=read();
		brute::sol();
    }

    return 0;
}
/*
g++ -std=c++14 -O2 bird.cpp -o bird
*/