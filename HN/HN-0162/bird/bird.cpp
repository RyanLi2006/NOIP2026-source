#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+10;
const int p=1e9+7;

int n,base;
int a[N];

set<vector<int>> app;

void Dfs(const vector<int>& b){
    vector<int> tmp=b;
    for(int x=1;x<=n;++x){
        for(int l=1;l<=x;++l){
            for(int r=x;r<=n;++r){
                for(int i=l;i<=r;++i) tmp[i]=x;
                if(app.find(tmp)==app.end()){
                    app.insert(tmp);
                    Dfs(tmp);
                }
                tmp=b;
            }
        }
    }
}

int Pow(int x,ll y){
    int res=1;
    for(;y;y>>=1){
        if(y&1) res=(ll)res*x%p;
        x=(ll)x*x%p;
    }
    return res;
}

void Solve1(){
    vector<int> tmp(1,0);
    for(int i=1;i<=n;++i) tmp.push_back(a[i]);
    app.clear(); app.insert(tmp);
    Dfs(tmp);
    int res=0;
    for(auto& b:app){
        ll s=0;
        for(int i=1;i<=n;++i) s+=b[i];
        res=((ll)res+Pow(base,s))%p;
    }
    cout<<res<<"\n";
}

int main(){
    auto ___=freopen("bird.in","r",stdin);
    auto _=freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,t; cin>>c>>t;
    while(t--){
        cin>>n>>base;
        for(int i=1;i<=n;++i) cin>>a[i];
        Solve1();
    }

    return 0;
}

/*
compile() {
    local s="${1:-bird.cpp}" e="${2:-test.exe}"
    g++ "$s" -O2 -std=c++14 -static -Wall -Wextra -Wshadow -o "$e"
}
run() {
    local m=$((1024*1024*1024)) i="${1:-test.in}" o="${2:-test.out}" e="${3:-test.exe}"
    TIMEFORMAT='%Rs'
    time prlimit --as="$m" --stack="$m" -- ./"$e" < "$i" > "$o"
}
check() {
    local a="${1:-test.ans}" o="${2:-test.out}"
    diff -ZB "$o" "$a"
}
*/
