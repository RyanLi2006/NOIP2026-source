#include<bits/stdc++.h>
#define int long long
using namespace std;
bool pd(int x){
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(b-a==1){
            cout<<a*b<<'\n';
            continue;
        }
        int ans=1e18;
        ans++;
        if(pd(b-a)){
            int p=b-a;
            int x=ceil(1.0*a/p);
            int newb=b+x*p-a;
            int newa=x*p;
            int ans=(newa*newb)/__gcd(newa,newb);
            cout<<ans<<'\n';
            continue;
        }
        for(int x=0;a+x<b&&(x<=8e4);x++){
            int gc=__gcd(a+x,b+x);
            ans=min(ans,(a+x)*(b+x)/gc);
        }
        if(b-a>(8e4)){
            int idx=b-8e4;
            int x=idx-a;
            for(;a+x<=b;x++){
                int gc=__gcd(a+x,b+x);
                ans=min(ans,(a+x)*(b+x)/gc);
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
