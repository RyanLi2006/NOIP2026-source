#include<bits/stdc++.h>
using namespace std;
#define int long long

long long getans(int a,int b,int i){
    int newa=((a+i-1)/i)*i;
    int x=newa-a;
    return newa/i*(b+x);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a==b){cout<<a<<'\n';continue;}
        long long ans=LONG_LONG_MAX;
        for(int i=1;i*i<=(a-b);i++)if((a-b)%i==0)ans=min(ans,getans(a,b,i)),ans=min(ans,getans(a,b,(a-b)/i));
        cout<<ans<<'\n';
    }
}