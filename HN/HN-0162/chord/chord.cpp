#include<bits/extc++.h>
using namespace std;
using ll=long long;
using lll=__int128;

ll a,b;

void Solve(){
    if(a==b){
        cout<<a<<"\n";
        return;
    }
    ll k=b-a,res=LLONG_MAX;
    for(ll i=1;i<=k/i;++i){
        if(k%i==0){
            ll u=(a/i+((a%i==0)?0:1))*i,v=(b/i+((a%i==0)?0:1))*i;
            res=min((lll)res,(lll)u*v/__gcd(u,v));
            u=(a/(k/i)+((a%(k/i)==0)?0:1))*(k/i); v=(b/(k/i)+((a%(k/i)==0)?0:1))*(k/i);
            res=min((lll)res,(lll)u*v/__gcd(u,v));
        }
    }
    cout<<res<<"\n";
}

int main(){
    auto ___=freopen("chord.in","r",stdin);
    auto _=freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    int c,t; cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        Solve();
    }

    return 0;
}

/*
compile() {
    local s="${1:-chord.cpp}" e="${2:-test.exe}"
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
