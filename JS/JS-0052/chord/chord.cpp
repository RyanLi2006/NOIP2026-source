#include<bits/stdc++.h>
using namespace std;

void work() {
    long long a,b,d,ans,x;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b||b%a==0) {
        cout<<b<<"\n";
        return;
    }
    ans=a*b/__gcd(a,b);
    d=abs(a-b);
    for(long long i=2;i*i<=d;i++) {
        if(d%i==0) {
            x=((a-1)/i+1)*i-a;
            ans=min(ans,(a+x)/i*(b+x));
            x=((a-1)/(d/i)+1)*(d/i)-a;
            ans=min(ans,(a+x)/(d/i)*(b+x));
        }
    }
    x=((a-1)/d+1)*d-a;
    ans=min(ans,(a+x)/d*(b+x));
    cout<<ans<<"\n";
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--) work();
    return 0;
}