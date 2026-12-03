#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a,long long b) {
    if(b==0) return a;
    return gcd(b,a%b);
}
void solve() {
    long long a,b;
    cin>>a>>b;
    if(a<b) swap(a,b);

    long long c=a-b;
    long long ans=a*b/(gcd(a,b));
    for(int i=1;i*i<=c;i++){
        if(c%i==0){
            long long aa=((a+i-1)/i);
            long long bb=((b+i-1)/i);
            aa*=i;
            bb*=i;
            ans=min(ans,aa*bb/(gcd(aa,bb)));
            int j=c/i;
            aa=((a+j-1)/j);
            bb=((b+j-1)/j);
            aa*=j;
            bb*=j;
            ans=min(ans,aa*bb/(gcd(aa,bb)));
        }
    }
    cout<<ans<<"\n";
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }

    return 0;
}

