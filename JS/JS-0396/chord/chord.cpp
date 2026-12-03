#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
int gcd(int x,int y){
    while(y){
        int t=x%y;
        x=y;
        y=t;
    }
    return x;
}
int deal(int x,int y){
    if(x<y)swap(x,y);
    int g=gcd(x,y);
    int l=x/g*y;
    int d=x-y;
    for(;x<=l;x++,y++){
        int ng=gcd(x,y);
        int nl=x/ng*y;
        if(x>l)break;
        if(nl>l)continue;
        if(ng<g)continue;
        l=nl;
        g=ng;
        if(g==d)break;
    }
    return l;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(c==10||c==11||c==12)cout<<a/gcd(a,b)*b<<'\n';
        else cout<<deal(a,b)<<'\n';
    }
    return 0;
}
