#include<bits/stdc++.h>
#define int long long
using namespace std;
int calc(int a,int b,int v){
    int x;
    if(a%v==0) x=0;
    else{
        x=v-a%v;
    }
    return (a+x)*(b+x)/v;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int C,T,a,b;
    cin>>C>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        int d=a-b,ans=1e18;
        for(int i=1;i*i<=d;i++){
            if(d%i==0){
                ans=min(ans,calc(a,b,i));
                ans=min(ans,calc(a,b,d/i));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
