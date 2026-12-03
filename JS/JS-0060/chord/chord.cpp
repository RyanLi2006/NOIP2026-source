#include<bits/stdc++.h>
#define int long long
using namespace std;
int mini(int a,int b,int m){
    int x=a+(m-a%m)%m,y=b+(m-b%m)%m;
    return x/__gcd(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int a,b,c,T;
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        int ans=a*b/__gcd(a,b);
        for(int i=1;i*i<=b-a;++i){
            if((b-a)%i==0){
                ans=min(ans,mini(a,b,i));
                ans=min(ans,mini(a,b,(b-a)/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
