#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
bool p(int x){
    if(x==0||x==1) return 0;
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a>b) swap(a,b);
        int d=abs(a-b),aa,bb;
        if(d<=a){
            int x=(a+d-1)/d;
            aa=x*d;
            bb=b+aa-a;
            int l=aa/__gcd(aa,bb)*bb;
            cout<<l<<'\n';
        }
        else if(p(d)&&d>a){
            cout<<2*d<<'\n';continue;
        }
        else{
            aa=d;
            for(int i=1;i*i<=d;i++){
                if(d%i==0){
                    if(a<=i){
                        aa=min(aa,i);
                    }
                    if(a<=d/i){
                        aa=min(aa,d/i);
                    }
                }
            }
            bb=b+aa-a;
            int l=aa/__gcd(aa,bb)*bb;
            cout<<l<<'\n';
        }
    }
    return 0;
}
