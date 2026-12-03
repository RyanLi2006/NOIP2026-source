#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
signed main(){
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        long long minn=LONG_LONG_MAX;
        if(abs(a-b)==1){
            cout<<1ll*a*b<<'\n';
        }
        for(int i=0;i<=1000000;i++){
            long long L=std::__detail::__lcm(a+i,b+i);
            minn=min(minn,L);
        }
        cout<<minn<<'\n';
    }



    return 0;
}