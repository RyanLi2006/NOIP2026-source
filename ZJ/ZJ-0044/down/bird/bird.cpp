#include<bits/stdc++.h>
#define For(i,j,k) for(auto i=(j);i<=(k);i++)
#define dFor(i,j,k) for(auto i=(j);i>=(k);i--)
using namespace std;
#define MAXN 10
#define Mod 1000000007
int n,p,a[MAXN],pw[MAXN*MAXN];
unsigned long long h[MAXN];
random_device rd;
mt19937_64 Rand(rd());
unordered_set<unsigned long long> s;
int ans;
inline void add(int &x,int k){
    x+=k;
    if(x>=Mod) x-=Mod;
}
void dfs(){
    unsigned long long now=0;
    For(i,1,n){
        now+=h[i]*a[i];
    }
    if(s.find(now)!=s.end()){
        return ;
    }
    s.insert(now);
    int sum=0;
    For(i,1,n){
        sum+=a[i];
    }
    add(ans,pw[sum]);
    int b[MAXN];
    For(i,1,n){
        b[i]=a[i];
    }
    For(i,1,n){
        For(l,1,i){
            For(r,i,n){
                For(j,l,r){
                    a[j]=i;
                }
                dfs();
                For(j,1,n){
                    a[j]=b[j];
                }
            }
        }
    }
}
void solve(){
    cin>>n>>p;
    For(i,1,n){
        cin>>a[i];
        h[i]=Rand();
    }
    pw[0]=1;
    For(i,1,n*n){
        pw[i]=1ll*pw[i-1]*p%Mod;
    }
    ans=0;
    unordered_set<unsigned long long>().swap(s);
    dfs();
    cout<<ans<<'\n';
}
int main(){
    // freopen("bird.in","r",stdin);
    // freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
/*
0 6
1 1
1
2 1
1 2
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
6 1
1 2 3 4 5 6
*/