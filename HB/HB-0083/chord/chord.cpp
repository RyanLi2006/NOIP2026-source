#include <bits/stdc++.h>
using namespace std;
int c,t,a,b,pr[1000010],cnt;
void init() {
    memset(pr,0,sizeof(int)*(cnt+1));
    cnt=0;
}
long long solve() {
    init();
    if(b%a==0) return 1ll*a*b/__gcd(a,b);
    int del=b-a;
    for(int i=1;i*i<=del;i++) {
        if(del%i==0) {
            pr[++cnt]=i;
            if(i*i!=del) pr[++cnt]=del/i;
        }
    }
    sort(pr+1,pr+cnt+1);
    if(a>del) {
        int tmp=a;
        a=del*(ceil((double)a/(double)del));
        b+=(a-tmp);
    }
    else {
        int pl=lower_bound(pr+1,pr+cnt+1,a)-pr;
        int tmp=pr[pl]-a;
        a+=tmp;
        b+=tmp;
    }
    return 1ll*a*b/__gcd(a,b);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++) {
        cin>>a>>b;
        if(a>b) swap(a,b);
        cout<<solve()<<'\n';
    }
    return 0;
}
//g++ -o chord chord.cpp -O2