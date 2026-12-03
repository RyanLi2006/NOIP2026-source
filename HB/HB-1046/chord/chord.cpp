#include<bits/stdc++.h>
using namespace std;

#define var long long
#define ln '\n'

void solve(){
    var a,b;
    cin>>a>>b;

    if(a==b){
        cout<<a<<ln;
        return;
    }
    
    if(a<b) swap(a,b);

    var p=a-b,f=a-b;
    var ans=LONG_LONG_MAX;
    for(var i=1;i<=sqrt(f);i++){
        while(i!=1 && p%i==0) p/=i;
        var u=b/p*p+bool(b%p)*p;
        var v=f+u;
        ans=min(ans,u*v/__gcd(u,v));
    }

    p=1;
    var u=b/p*p+bool(b%p)*p;
    var v=f+u;
    ans=min(ans,u*v/__gcd(u,v));

    cout<<ans<<ln;
    return;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    var id,T;
    cin>>id>>T;
    while(T--){
        solve();
    }

    return 0;
}
/*
g++ chord.cpp -o chord.exe -O2 -std=c++14
./chord.exe < chord1.in > chord.out
diff chord.out chord1.ans
./chord.exe < chord2.in > chord.out
diff chord.out chord2.ans
./chord.exe < chord3.in > chord.out
diff chord.out chord3.ans
./chord.exe < chord4.in > chord.out
diff chord.out chord4.ans
./chord.exe < chord5.in > chord.out
diff chord.out chord5.ans
./chord.exe < chord6.in > chord.out
diff chord.out chord6.ans

*/