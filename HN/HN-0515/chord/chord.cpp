#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,ans,x,y;
int gcd(int a,int b){
    if(!b){
        return a;
    }
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(c>=16&&c<=18){
            if(b-a==2){
                ans=1e18;
                for(int i=0;i<=b-a;i++){
                    x=a+i,y=b+i;
                    ans=min(ans,x*y/gcd(x,y));
                }
                cout<<ans<<'\n';
            }else{
                cout<<(a-b)*2ll<<'\n';
            }
            continue;
        }
        if(a<=10000&&b<=10000){
            ans=1e18;
            for(int i=0;i<=max(2*a,b-a);i++){
                x=a+i,y=b+i;
                ans=min(ans,x*y/gcd(x,y));
            }
            cout<<ans<<'\n';
            continue;
        }
        ans=1e18;
        for(int i=0;i<=b-a;i++){
            x=a+i,y=b+i;
            ans=min(ans,x*y/gcd(x,y));
        }
        cout<<ans<<'\n';
    }
    return 0;
}
