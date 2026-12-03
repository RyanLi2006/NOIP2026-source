#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
void ttt(){
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0){
        cout<<b;
    }else if(b-a==1){
        cout<<a*b;
    }else{
        int minn=1e18;
        for(int x=0;x<=1e5+5;x++){
            int sum=(a+x)*(b+x)/__gcd(a+x,b+x);
            minn=min(minn,sum);
        }
        cout<<minn;
    }
    cout<<'\n';
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) ttt();
    return 0;
}
