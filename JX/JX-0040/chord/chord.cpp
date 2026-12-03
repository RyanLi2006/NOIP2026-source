#include<bits/stdc++.h>
using namespace std;
#define int long long

int c,T;
int a,b;

int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        int cha=abs(a-b),ans=a*b;
        for(int i=1;i*i<=cha;i++){
            int c=i;
            int x=(c-(a%c))%c;
            ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
            c=cha/i;
            x=(c-(a%c))%c;
            ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        }
        if(cha==0) ans=a;
        cout<<ans<<"\n";
    }
    return 0;
}
/*
g++ chord.cpp -o chord -O2 -std=c++14 -static
./chord
diff chord.out chord6.ans
*/