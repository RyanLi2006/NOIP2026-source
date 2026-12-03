#include<bits/stdc++.h>
#define EQ ==
using namespace std;
typedef long long ll;
int a,b;
ll ans=1e18;
inline ll Min_gbs(int x,int y){
    ll re=1ll*x*y;
    re/=__gcd(x,y);
    return re;
}
inline void solve1(){
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    int c=b-a;ans=1e18;
    if(c EQ a){
        cout<<b<<'\n';
        return ;
    }
    if(c EQ 0){
        cout<<b<<'\n';
        return ;
    }
    if(c EQ 1){
        ans=1ll*a*b;
        cout<<ans<<'\n';
        return ;
    }
    if(c>a){
        ans=Min_gbs(c,b+c-a);
    }
    int x=(c-(a%c))%c;
    ans=min(ans,Min_gbs(a+x,b+x));
    cout<<ans<<'\n';
}
inline void solve2(){
    cin>>a>>b;
    ans=1ll*a*b;
    cout<<ans<<'\n';
}
inline void solve3(){
    cin>>a>>b;
    if(a>b){
        swap(a,b);
    }
    int c=b-a;ans=1e18;
    if(c EQ a){
        cout<<b<<'\n';
        return ;
    }
    if(c EQ 0){
        cout<<b<<'\n';
        return ;
    }
    if(c EQ 1){
        ans=1ll*a*b;
        cout<<ans<<'\n';
        return ;
    }
    if(c>a){
        for(int x=0;x<=(c-a);x++){
            if(c%(a+x) EQ 0){
                ans=Min_gbs(a+x,b+x);
                break;
            }
        }
    }
    int x=(c-(a%c))%c;
    ans=min(ans,Min_gbs(a+x,b+x));
    cout<<ans<<'\n';
}
int main(){
    cin.tie(0)->ios::sync_with_stdio(0);
    cout.tie(0)->ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;cin>>c>>T;
    if(c EQ 0){
        while(T--){
            solve1();
        }
    }
    else if(c EQ 16||c EQ 17||c EQ 18){
        while(T--){
            solve1();
        }
    }
    else if(c EQ 10||c EQ 11||c EQ 12){
        while(T--){
            solve2();
        }
    }
    else{
        while(T--){
            solve3();
        }
    }
    return 0;
}