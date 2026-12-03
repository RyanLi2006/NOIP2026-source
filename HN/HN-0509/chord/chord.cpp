#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main() {    
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >>c>>t;
    while (t--) {
        cin >>a>>b;
        if (a==b) {
            cout <<a<<"\n";
            continue;
        }
        if (a<b) swap(a,b);
        ans=2e18;
        for (int i=1;i*i<=a-b;i++) {
            if ((a-b)%i==0) {
                int A=(a+i-1)/i*i,B=b+A-a;
                ans=min(ans,A*B/__gcd(A,B));
                int j=(a-b)/i;
                A=(a+j-1)/j*j,B=b+A-a;
                ans=min(ans,A*B/__gcd(A,B));
            }
        }
        cout <<ans<<"\n";
    }
    return 0;
}   
// g++ chord.cpp -o chord -std=c++14 -O2 -Wall -Wextra -Wshadow      
