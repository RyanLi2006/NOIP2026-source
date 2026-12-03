#include<bits/stdc++.h>
using namespace std;
using g=unsigned long long;
g c,t,a,b,o;
g gd(g x,g y){
return y==0?x:gd(y,x%y);}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        o=ULLONG_MAX;
            if((a*b)/gd(a,b)<o)o=(a*b)/gd(a,b);
        for(g k=1,i=0,j=0;a<=UINT_MAX&&i<1000000;++i){
            if((a*b)/gd(a,b)<o){o=(a*b)/gd(a,b);
//            cerr<<i<<' '<<j<<' '<<a<<' '<<b<<'\n';
            }
            k=gd(a,b);a+=k;b+=k;j+=k;
        }
            if((a*b)/gd(a,b)<o)o=(a*b)/gd(a,b);
//        if(a>=b*2){
//            cout<<(a-b)*2<<'\n';
//        }else{
//            cout<<(a*b)/gd(a,b)<<'\n';
//        }
cout<<o<<'\n';
    }
    return 0;
}
