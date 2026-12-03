#include <bits/stdc++.h>
using namespace std;
int c,T;
long long a,b,ans;
long long gcd(long long x,long long y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        ans=b/gcd(a,b)*a;
        for(long long i=1;i<=b-a;i++){
            long long ta=a+i,tb=b+i;
            long long n=tb/gcd(ta,tb)*ta;
            ans=min(ans,n);
        }
        cout<<ans<<'\n';
    }

    return 0;
}

