#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int t,c;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a==b)cout<<a<<'\n';
        else{
            if(a<b)swap(a,b);
            int tmp=a-b;
            ll ans=1e18;
            for(int i=1;i*i<=tmp;++i)
                if(tmp%i==0){
                    int d=i;
                    int x=(a-1)/d*d+d-a;
                    ans=min(ans,ll(a+x)*(b+x)/d);
                    d=tmp/i;
                    x=(a-1)/d*d+d-a;
                    ans=min(ans,ll(a+x)*(b+x)/d);
                }
            cout<<ans<<'\n';
        }
    }
}

