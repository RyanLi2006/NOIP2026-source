#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){return (b==0?a:gcd(b,a%b));}
long long lcm(int a,int b){return 1ll*a*b/gcd(a,b);}
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int Case,T;
    cin >> Case >> T;
    while(T--){
        int a,b;
        cin >> a >> b;
        if(a<b) swap(a,b);
        long long ans=lcm(a,b);
        auto solve=[&](int g){
            const int tmp=(b%g==0?b:(b/g*g)+g);
            const int x=tmp-b;
            ans=min(ans,1ll*(a+x)*(b+x)/g);
        };
        for(int i=1;1ll*i*i<=a-b;++i){
            if((a-b)%i==0){
                solve(i);
                if(1ll*i*i<a-b) solve((a-b)/i);
            }
        }
        cout << ans << '\n';
    }
    return 0;
}