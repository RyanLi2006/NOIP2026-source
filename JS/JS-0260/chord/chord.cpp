#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a,b,c,T,d,i,A,B,ans1,ans2;
int main(){
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
cin >> c;
cin >> T;
while(T--){
    cin >> a >> b;
    if(a>b) swap(a,b);
    d=b-a;
    if(d==0){
     cout << a << "\n";
    continue;
    }
    i=a/d;
    if(a%d) i++;
    A=i*d;
    B=b+A-a;
    ans1=A/__gcd(A,B)*B;
    ans2=1e18;
    if(d>a){
    A=a+d%a/(d/a);
    B=b+A-a;
    ans2=A/__gcd(A,B)*B;
    }
    cout << min(ans1,ans2) << "\n";
}
return 0;
}
