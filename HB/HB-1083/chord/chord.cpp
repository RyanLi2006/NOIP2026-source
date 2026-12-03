#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,u,ans,w;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ans=a*b;
        u=b-a;
        w=u/a;
        if(w==0){
            ans=((a+u-1)/u)*((a+u-1)/u+1)*u;
            cout<<ans<<"\n";
            continue;
        }
        for(int i=w;i>=1;i--){
            if(u%i!=0){
                continue;
            }
            ans=b+(u/i-a);
            break;
        }
        cout<<ans<<"\n";
    }
    return 0;
}
