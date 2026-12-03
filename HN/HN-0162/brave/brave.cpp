#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;

struct Mon{
    int val,pos;
}mon[N];

struct Task{
    int val,pos;
    ll tim;
}task[N];

int n,m;

void Solve1(){
    for(int i=1;i<=m;++i){
        unordered_map<ll,int> a;
        for(int j=1;j<=n;++j) a[mon[j].pos]=mon[j].val;
        ll per_val=task[i].val,per_pos=task[i].pos,tim=task[i].tim,der=1;
        while(tim--){
            if(der) ++per_pos;
            else --per_pos;
            auto it=a.find(per_pos);
            if(it==a.end()) continue;
            int mon_val=(*it).second;
            if(per_val>=mon_val){
                a.erase(it);
                per_val+=mon_val;
                if(a.size()==0) break;
            }else der^=1;
        }
        cout<<per_val<<" ";
    }
    cout<<"\n";
}

void Solve7(){
    for(int i=1;i<=m;++i){
        map<ll,int> a;
        for(int j=1;j<=n;++j) a[mon[j].pos]=mon[j].val;
        ll per_val=task[i].val,per_pos=task[i].pos,tim=task[i].tim,der=1;
        while(1){
            auto it=a.lower_bound(per_pos);
            if(!der){
                if(it==a.begin()) break;
                else --it;
            }
            if(it==a.end()) break;
            int mon_pos=(*it).first,mon_val=(*it).second;
            ll dis=llabs(per_pos-mon_pos);
            tim-=dis; per_pos=mon_pos;
            if(tim<0) break;
            if(per_val>=mon_val){
                a.erase(it);
                per_val+=mon_val;
                if(a.size()==0) break;
            }else der^=1;
            if(tim==0) break;
        }
        cout<<per_val<<" ";
    }
    cout<<"\n";
}

int main(){
    auto ___=freopen("brave.in","r",stdin);
    auto _=freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,t; cin>>c>>t;
    while(t--){
        bool A=1;
        cin>>n>>m;
        for(int i=1;i<=n;++i) cin>>mon[i].val;
        for(int i=1;i<=n;++i) cin>>mon[i].pos;
        for(int i=1;i<=m;++i){
            int val,pos,tim; cin>>val>>pos>>tim;
            task[i]={val,pos,tim};
            if(tim>1000) A=0;
        }
        if(A) Solve1();
        else Solve7();
    }

    return 0;
}

/*
compile() {
    local s="${1:-brave.cpp}" e="${2:-test.exe}"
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
