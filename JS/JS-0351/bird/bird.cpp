#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=1e9+7;////////!!!!

int C=0,T=0;
int n=0,p=0;
int a[5001]={};
vector<vector<int>>s;
int sum1[5001]={},sum2[5002]={};
ll ans=0;
bool OP=0;

ll ccc(int S){
    ll now=1,x=1;
    int cnt=0;
    while(S!=0){
        if(cnt==0) x=p;
        else x=x*x%MOD;
        ++cnt;
        int op=S&1;
        S>>=1;
        if(op==0) continue;
        now=(now*x)%MOD;
    }
    return now;
}

void dfs(int i){
    
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>p;
        for(int i=1;i<+n;++i) cin>>a[i];

    }
    



}