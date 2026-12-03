#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int ans;
int _gcd(int a,int b){
    return b?_gcd(b,a%b):a;
}
inline void solve1(){
    int a,b;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        ans=(a*b)/_gcd(a,b);
        for(int i=1;i<=2*(a-b);++i){
            ans=min(ans,(a+i)*(b+i)/_gcd(a+i,b+i));
        }
        cout<<ans<<'\n';
    }
}
inline void solve2(){
    int a,b;
    while(T--){
        cin>>a>>b;
        cout<<(a*b)/_gcd(a,b)<<'\n';
    }
}
inline void solve3(){
    int a,b,data,x;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        data=b-a;
        ans=(a*b)/_gcd(a,b);
        x=data-(a%data);
        cout<<min(ans,(a+x)*(b+x)/_gcd(a+x,b+x))<<'\n';
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    if(c>=1&&c<=9) solve1();
    else if(c>=10&&c<=12) solve2();
    else if(c>=13&&c<=15) solve1();
    else if(c>=16&&c<=18) solve3();
    else solve1();
}