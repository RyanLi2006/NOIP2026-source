#include <bits/stdc++.h>
using namespace std;
using u8=uint8_t;
using u32=uint32_t;
using i32=int32_t;
using u64=uint64_t;
using i64=int64_t;

#define FOR(i,a,b) for(u32 i=a;i<=(b);i++)
#define REP(i,a,b) for(u32 i=a;i<(b);i++)
#define RFOR(i,a,b) for(u32 i=(a)+1;i-->(b);)

// istream &fin=cin;
// ostream &fout=cout;
ifstream fin("chord.in");
ofstream fout("chord.out");
#define debug(...) fprintf(stderr,__VA_ARGS__)

u32 tid;

u32 gcd(u32 a,u32 b){
    return b?gcd(b,a%b):a;
}
void test_case(){
    u32 a,b;
    fin>>a>>b;
    if(a==b){
        fout<<a<<"\n";
        return;
    }
    if(a<b){
        swap(a,b);
    }
    u32 d=a-b;
    u64 ans=ULLONG_MAX;
    auto solve=[&](u32 g){
        u32 x=(g-b%g)%g;
        ans=min(ans,u64(a+x)/gcd(a+x,b+x)*(b+x));
    };
    for(u32 i=1;i*i<=d;i++){
        if(d%i==0){
            solve(i);
            solve(d/i);
        }
    }
    fout<<ans<<"\n";
}
int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    u32 t;
    fin>>tid>>t;
    while(t--){
        test_case();
    }
}