#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll inf=0x3f3f3f3f3f3f3f3fll;

void solve1() {
    int T;cin>>T;
    while(T--) {
        ll a,b;cin>>a>>b;
        ll mn=inf,xx;
        for(int x=0;x<=1000;x++) {
            ll tmp=(a+x)*(b+x)/__gcd(a+x,b+x);
            if(tmp<mn) {
                mn = tmp;
                xx = x;
            }
        }
        cout<<mn<<"\n";
    }
}

void solve2() {
    int T;cin>>T;
    while(T--) {
        ll a,b;cin>>a>>b;
        cout<<a*b<<"\n";
    }
}

void solve3() {
    int T;cin>>T;
    while(T--) {
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        ll d=b-a;
        if(d==0) cout<<a;
        else if(d==1) cout<<a*b;
        else {
            ll mn=a*b/__gcd(a,b);
            if(d>=a) mn = min(mn,2*d);
            for(int i=1;i<=d;i++) if(d%i==0&&a<=i)
                mn = min(mn,i+d);
            cout<<mn;
        }
        cout<<"\n";
    }
}

void solve4() {
    int T;cin>>T;
    while(T--) {
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        ll d=b-a;
        ll tmp=(a+d-1)/d;
        cout<<(tmp+1)*d<<"\n";
    }
}

void work() {
    int T;cin>>T;
    while(T--) {
        ll a,b;cin>>a>>b;
        if(a>b) swap(a,b);
        ll d=b-a;
        if(d==0) cout<<a;
        else if(d==1) cout<<a*b;
        else {
            ll mn=a*b/__gcd(a,b);
            ll tmp=(a+d-1)/d;
            mn = min((tmp+1)*d,mn);
            cout<<tmp<<"**\n";
            for(int i=a;i<=d;i++) if(d%i==0) {
                mn = min(mn,i+d);
                break;
            }
            cout<<mn;
        }
        cout<<"\n";
    }
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C;cin>>C;
    if(C==0) {
        work();
        cerr<<"It's just a test case, don't forget to add freopen!!!\n";
    } else {
        if(C<=9) solve1();
        else if(C<=12) solve2();
        else if(C<=15) solve3();
        else if(C<=18) solve4();
        else work();
    }
    return 0;
}
