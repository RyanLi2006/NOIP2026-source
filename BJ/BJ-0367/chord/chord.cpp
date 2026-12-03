#include <bits/stdc++.h>
#define int long long
using namespace std;
int a,b,c,d,ans;
int gcd(int a,int b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}
bool primes(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
void solve(){
    cin>>a>>b;
    ans=a*b/(gcd(a,b));
    if(b>a){
        swap(a,b);
    }
    if(a==b||a%b==0){
        cout<<a<<"\n";
        return;
    }
    c=a-b;
    if(primes(c)==1){
        d=a%c;
        d=c-d;
        a+=d;
        b+=d;
        ans=min(ans,a*b/(gcd(a,b)));
        cout<<ans<<"\n";
        return;
    }
    d=a%c;
    d=c-d;
    for(int i=1;i<=d;i++){
        ans=min((a+i)*((b+i)/gcd((a+i),(b+i))),ans);
        if((a+i)%(b+i)==0){
            break;
        }
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}