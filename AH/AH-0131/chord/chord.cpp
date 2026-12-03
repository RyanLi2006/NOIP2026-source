#include<bits/stdc++.h>
using namespace std;
#define int long long
#define gcd __gcd
int a,b,C;
void solve(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    int ans=9e18,maxgcd=0;
    if(C<=15||19<=C){
        for(int x=0,g;x<=100000;x++){
            g=gcd(b-a,a+x);
            if(g>maxgcd){
                ans=min(ans,(a+x)/g*(b+x));
                maxgcd=g;
                if(maxgcd==b-a) break;
            }
        }
        cout<<ans<<'\n';
        return;
    }
    if(C<=18){
        int p=b-a;
        if(p<=a){
            int x=(a%p==0?0:p*(a/p+1)-a);
            cout<<min(a/gcd(a,b)*b,(a+x)/gcd(a+x,b+x)*(b+x))<<'\n';
        }else{
            int x=p-a;
            cout<<min(a/gcd(a,b)*b,(a+x)/gcd(a+x,b+x)*(b+x))<<'\n';
        }
        return;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int T;
    cin>>C>>T;
    while(T--) solve();
    return 0;
}

