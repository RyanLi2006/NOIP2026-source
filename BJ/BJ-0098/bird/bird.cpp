#include<bits/stdc++.h>
using namespace std;
#define fr(i,a,b) for(int i=(a);i<=(b);i++)
#define rf(i,a,b) for(int i=(a);i>=(b);i--)
#define eb emplace_back
#define pt printf
#define LL long long 
#define FRE(f) auto ff1=freopen(f".in","r",stdin),ff2=freopen(f".out","w",stdout);
#ifdef DB
void db(){}
void db(auto a,auto...b){cout<<a<<",";db(b...);}
#define Z(x...) {pt("\t%s = ",#x);db(x);pt("\n");}
#define ZZ(x,l,r) {pt("\t%s = ",#x);fr(IT,l,r)cout<<x[IT]<<" ";pt("\n");}
#else
#define Z(...)
#define ZZ(...)
#endif
#define pii pair<int,int>
mt19937 gen(random_device{}());
const int N=10,mod=1e9+7;
int n,a[N],p,o[N];
int b[N];
pii I[N];
void dfs(int i,function<void(void)>f){
    if(i==n+1){
        f();
        return;
    }
    fr(l,1,i){
        fr(r,i,n){
            I[i]={l,r};
            dfs(i+1,f);
        }
    }
}
void so(){
    cin>>n>>p;
    Z(n);
    fr(i,1,n)cin>>a[i],o[i]=i;
    set<vector<int>>st;
    auto upd=[&st](int*a){
        auto[p,q]=st.insert(vector<int>(a+1,a+n+1));
    };
    upd(a);
    do{
        dfs(1,[&](){
            fr(i,1,n)b[i]=a[i];
            fr(it,1,n){
                int i=o[it];
                auto[l,r]=I[i];
                fr(t,l,r)b[t]=i;
                upd(b);
            }
        });
    }while(next_permutation(o+1,o+n+1));
    // pt("%d\n",(int)st.size());
    int ans=0;
    for(auto vc:st){
        int s=0;
        fr(i,0,n-1){
            s+=vc[i];
        }
        LL w=1;
        fr(i,1,s)w=w*p%mod;
        ans=(ans+w)%mod;
    }
    pt("%d\n",ans);
}
signed main(){
    //ios::sync_with_stdio(0);cin.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)so();
    return 0;
}
FRE("bird");