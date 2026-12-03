#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
    return (!b)?a:gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
while(t--){
    int a,b;
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        continue;
    }
    if(a>b)swap(a,b);
    if(gcd(a,b)==a){
        cout<<b<<'\n';
        continue;
    }
    int d=b-a;
    if(d==1)cout<<a*b<<'\n';
    else if(d<=10005){
        int ans=1e17;
        for(int x=0;x<=10005;x++)ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
        cout<<ans<<'\n';
    }
    else{
        int aa=(1+(a-1)/d)*d;
        int bb=aa+d;
        cout<<aa*bb/gcd(aa,bb)<<'\n';
    }
    /*
    int ans=1e17,ansx=0;
    for(int x=0;x<=10000;x++){
        int now=(a+x)*(b+x)/gcd(a+x,b+x);
        if(now<ans)ans=now,ansx=x;
    }
    cout<<ans<<' '<<abs(a-b)<<' '<<min(a,b)<<' '<<max(a,b)<<' '<<ansx<<'\n';
    */
}
    return 0;
}

