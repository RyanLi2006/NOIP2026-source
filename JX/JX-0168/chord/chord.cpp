#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=4e5+5;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c>=10&&c<=12){
        while(t--){
            int a,b;
            cin>>a>>b;
            cout<<a*b<<'\n';
        }
        return 0;
    }
    if(c>=16&&c<=18){
        while(t--){
            int a,b;cin>>a>>b;
            cout<<(max(a,b)-min(a,b))*2<<'\n';
        }
        return 0;
    }
    while(t--){
        int a,b;cin>>a>>b;int maxx=max(a,b)-min(a,b),mins=LLONG_MAX;
        maxx=min(maxx,INF);
        for(int i=0;i<=(maxx);i++){
            mins=min(mins,(a+i)*(b+i)/__gcd(a+i,b+i));
        }
        cout<<mins<<'\n';
    }
    return 0;

}
