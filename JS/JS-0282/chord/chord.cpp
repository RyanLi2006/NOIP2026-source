#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,x,y,ans,g;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<endl;
            continue;
        }
        g=b-a;
        while(1){
            if(b%g==0){
                cout<<a/__gcd(a,b)*b<<endl;
                break;
            }
            x=g*(a/g+1);
            y=g*(b/g+1);
            if(x<=y){
                b+=x-a; a=x;
            }
            else{
                a+=y-b; b=y;
            }
        }
    }
    return 0;
}
