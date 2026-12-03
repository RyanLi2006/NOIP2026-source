#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int C=0,T=0;
int a=0,b=0;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){cout<<a<<'\n'; continue;}
        int d=a-b;
        if(d>=b){
            if(16<=C&&C<=18){cout<<1ll*(a+d-b)<<'\n'; continue;}
            int cnt=0;
            int sq=sqrt(d);
            bool op=0;
            while(d%b!=0){
                ++b;
                ++cnt;
                if(cnt>sq){op=1; break;}
            }
            if(op){cout<<1ll*(a+d-b)<<'\n'; continue;}
            ll ans=a+cnt;
            cout<<ans<<'\n';
        }
        else{
            int z=d-b%d;
            a+=z,b+=z;
            int maxn=0;
            int aa=a,bb=b;
            while(aa%bb!=0){
                maxn=aa%bb;
                aa=bb,bb=maxn;
            }
            ll ans=1ll*a*b/maxn;
            cout<<ans<<'\n';
        }
    }
}