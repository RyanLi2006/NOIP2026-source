#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,T;
    cin>>t>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        int c=a-b,d=(a/b)-1;
        if(c==0||a%b==0){
            cout<<a<<endl;
            continue;
        }
        if(d!=0&&c%d==0) c/=d;
        int ab=(a+c-1)/c*c,bb=(b+c-1)/c*c;
        int g=__gcd(ab,bb);
        cout<<ab/g*bb<<endl;
    }
    return 0;
}