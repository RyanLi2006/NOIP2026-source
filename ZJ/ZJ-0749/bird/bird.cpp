#include <bits/stdc++.h>
using namespace std;

namespace LUCKY{

#define int long long
using ll = long long;
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rof(i,a,b) for(int i=(a);i>=(b);--i)
constexpr int N=5e3+3;
constexpr int P=1e9+7;

map<vector<int>,bool> mp;

int n,p;
int tot,Ans;
int L[N],R[N],X[N];

int qpow(int a,int b){int c=1%P;for(;b;b>>=1,a=a*a%P)if(b&1)c=c*a%P;return c;}

void Add(int&x,int y){x+=y;if(x>=P)x-=P;}

void dfs(vector<int>&v){
    if(mp[v]) return;
    mp[v]=true;
    int sum=0;
    for(int x:v) sum+=x;
    // cerr<<"v: ";
    // for(int x:v) cerr<<x<<' ';
    // cerr<<endl;
    Add(Ans,qpow(p,sum));
    vector<int> A=v,b;
    For(i,1,tot){
        b=A;
        For(j,L[i]-1,R[i]-1){
            b[j]=X[i];
        } dfs(b);
    }
}

void OvO(){
    tot=Ans=0;
    cin>>n>>p;
    vector<int> v;
    v.reserve(n);
    v.resize(n,0);
    For(i,1,n) cin>>v[i-1];
    For(i,1,n){
        For(j,i,n){
            For(k,i,j){
                L[++tot]=i;
                R[tot]=j;
                X[tot]=k;
            }
        }
    }
    dfs(v);
    cout<<Ans<<endl;
}

#undef int
}

int c,t;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
        LUCKY::OvO();
    return 0;
}

/*

g++ bird.cpp -o bird -std=c++14 -O2 -static -Wall -Wextra
./bird

0 1
1 2
0

0 1 3 1 0 0 0

*/