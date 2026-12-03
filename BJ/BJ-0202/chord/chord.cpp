#include<bits/stdc++.h>
#define int long long
using namespace std;

int CASE,T;
int a,b;

int gcd(int x,int y){
    if(x==0) return y;
    return gcd(y%x,x);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>CASE>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int d=b-a;
        if(d>=a){
            int upb=sqrt(d),ans=LLONG_MAX;
            for(int i=1;i<=upb;i++){
                if(d%i==0){
                    if(i>=a) ans=min(ans,i-a);
                    if(d/i>=a) ans=min(ans,d/i-a);
                }
            }
            a+=ans;
            b+=ans;
            cout<<a*b/gcd(a,b)<<'\n';
        }
        else{
            if(a%d==0) cout<<a*b/gcd(a,b)<<'\n';
            else {
                a+=d-(a%d);
                b+=d-(b%d);
                cout<<a*b/gcd(a,b)<<'\n';
            }
        }
    }

    return 0;
}
