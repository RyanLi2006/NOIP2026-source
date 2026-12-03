#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define ek emplace_back
#define L(i,j,k) for(int i=(j);i<=(k);i++)
#define R(i,j,k) for(int i=(j);i>=(k);i--)
using namespace std;
const int M = 5005,mod = 1e9+7;
int _,T,K;
// int f[M][M];
int n,p,a[M],b[M],c[M],m;
int f[1<<17];
int ans;
vi vec;
map<vi,int>mp;
inline int pw(int x,int y){
    int ans = 1;
    for(;y;y>>=1,x=x*x%mod){
        if(y&1)ans = ans*x%mod;
    }
    return ans;
}
void get(int x){
    L(i,1,n)vec.ek(i);
    L(i,1,n){
        int val = (x-1)/c[n-i];
        b[i] = vec[val];
        for(auto id = vec.begin();id != vec.end();id++){
            if((*id)==b[i]){
                vec.erase(id);
                break;
            }
        }
        x -= c[n-i]*val;
    }
}
void dfs(int id,vi vec){
    // assert(vec.size()==n);
    // cout<<"!";
    // cout<<b[id]<<" ";
    if(id>n){
        L(i,0,n-1){
            if(!vec[i])vec[i] = a[i+1];
        }
        // assert(vec.size()==n);
        mp[vec] = 1;
        return;
    }
    vi tmp = vec;
    L(l,0,b[id]-1){
        L(r,b[id]-1,n-1){
            vec = tmp;
            L(i,l,r){
                if(vec[i] == 0)vec[i] = b[id];
            }
            dfs(id+1,vec);
        }
    }
    dfs(id+1,tmp);
}
void sol(){
    cin>>n>>p;
    mp.clear();
    // K = (1<<n)-1;
    c[0] = 1;
    L(i,1,n)cin>>a[i],c[i] = c[i-1]*i;
    ans = 0;
    fill(b,b+n+1,0);
    L(i,1,c[n]){
        get(i);
        // L(j,1,n)cout<<b[j]<<" ";
        // cout<<"\n";
        vi vec={};
        L(j,1,n)vec.ek(0);
        dfs(1,vec);
    }
    for(auto x:mp){
        auto tmp = x.first;
        // cout<<"#";
        // for(auto y:tmp)cout<<y<<" ";
        // cout<<"\n";
        // if(tmp.size()!=n)continue;
        int sum = 0;
        L(i,0,n-1){
            if(!tmp[i])sum += a[i+1];
            else sum += tmp[i];
        }
        // cout<<sum<<" ";
        ans = (ans+pw(p,sum))%mod;
    }
    cout<<ans<<"\n";
    // R(i,K,0)f[i] = 0;
    // f[0] = 1;
    // L(S,0,K){

    // }
    // f[1][1] = 1;
    // L(i,2,n){
    //     L(j,1,i){
    //         L(k,0,j-1){
    //             L(t,)
    //         }
    //     }
    // }
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>_>>T;
    while(T--)sol();
    return 0;
}