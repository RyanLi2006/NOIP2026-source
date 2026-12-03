#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int xxkan,t;
    cin>>xxkan>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b) swap(a,b);
        int dt=a-b;
        int ans=1e18;
        for(int i=1;i*i<=dt;i++){
            if(dt%i!=0) continue;
            int aa=(a+i-1)/i*i;
            int bb=aa-a+b;
            ans=min(ans,aa*bb/i);
            int j=dt/i;
            aa=(a+j-1)/j*j;
            bb=aa-a+b;
            ans=min(ans,aa*bb/j);
        }
        cout<<ans<<'\n';
    }
    return 0;
}