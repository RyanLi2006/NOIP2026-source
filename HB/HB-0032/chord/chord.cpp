#include <bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
int C,T,a,b,answ;
int check(int x) {
    int tmpa=a,tmpb=b;
    if (a%x!=0) {
        tmpa=(a/x+1)*x;
    }
    if (b%x!=0) {
        tmpb=(b/x+1)*x;
    } return tmpa*tmpb/x;
}
signed main() { freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
    cin>>C>>T;
    while (T--) { answ=5e18;
        cin>>a>>b; int diff=abs(a-b);
        if (a==b) answ=a;
        for (int i=1;i*i<=diff;i++) {
            if (diff%i==0) answ=min(answ,check(i)),answ=min(answ,check(diff/i));
        } cout<<answ<<'\n';
    }
    //cerr<<"ms "<<fixed<<setprecision(2)<<abs(clock()*1.0/1024.0/CLOCKS_PER_SEC)<<endl;
    return 0;
}