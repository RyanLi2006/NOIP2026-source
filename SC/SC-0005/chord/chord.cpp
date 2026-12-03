#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
#include<cassert>
#include<algorithm>
using std::cin;
using std::cout;
#define db(x...) fprintf(stderr,x)
struct Code {
    Code() {
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        std::ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
    }
    ~Code() {
        cout.flush();
        fclose(stdin);
        fclose(stdout);
    }
} code;
using i64=long long;
int main() {
    int tid,T; cin>>tid>>T;
    while(T--) {
        i64 a,b; cin>>a>>b;
        if(a==b) cout<<a<<'\n';
        else {
            if(a>b) std::swap(a,b);       
            i64 d=b-a;
            if(d<a) {
                i64 x=((a+d-1)/d)*d-a;
                cout<<i64((a+x)/std::__gcd(a+x,b+x))*(b+x)<<'\n';
            }
            else {
                i64 t=d-a;
                for(i64 i=1;i*i<=d;i++) {
                    if(d%i) continue;
                    if(i>=a) t=std::min(t,i-a);
                    if(d/i>=a) t=std::min(t,d/i-a);
                }
                cout<<b+t<<'\n';
            }
        }
    }
    return 0;
}