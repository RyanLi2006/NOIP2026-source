#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int mod=1e9+7;
inline int read(){
    int f=0,num=0,c=cin.rdbuf()->sbumpc();
    while(!isdigit(c)){
        if(c=='-')f=1;
        c=cin.rdbuf()->sbumpc();
    }
    while(isdigit(c)){
        num=(num<<1)+(num<<3)+(c^48);
        c=cin.rdbuf()->sbumpc();
    }
    return f?-num:num;
}
int quick_pow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c=read(),t=read();
    while(t--){
        int n=read(),p=read();
        vector<int>a(n+1);
        bool is1=1;
        for(int i=1;i<=n;++i){
            a[i]=read();
            is1&=a[i]==i;
        }
        auto getS=[&](vector<int>&a){
            int s=0;
            for(int i=1;i<=n;++i){
                (s+=a[i]);
            }
            return quick_pow(p,s);
        };
        auto bl=[&](){
            int ans=getS(a);
            set<vector<int>>vis;
            queue<vector<int>>q;
            q.emplace(a);
            vis.emplace(a);
            while(!q.empty()){
                auto a=q.front();
                q.pop();
                vector<int>b=a;
                for(int x=1;x<=n;++x){
                    for(int l=x;l>=1;--l){
                        for(int r=x;r<=n;++r){
                            for(int i=l;i<=r;++i){
                                b[i]=x;
                            }
                            for(int i=1;i<l;++i){
                                b[i]=a[i];
                            }
                            for(int i=r+1;i<=n;++i){
                                b[i]=a[i];
                            }
                            if(!vis.count(b)){
                                vis.emplace(b);
                                (ans+=getS(b))%=mod;
                                q.emplace(b);
                            }
                        }
                    }
                }
            }
            return ans;
        };
        if(n<=6){
            cout<<bl()<<"\n";
            continue;
        }
        if(p==1){
            
        }
        if(is1){

        }
    }
    return 0;
}