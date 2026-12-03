#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int ask(int y){
    if(a%y!=b%y)return 1e18;
    if(a%y==0)return a*b/y;
    return (a+y-a%y)/y*(b+y-b%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        int k=abs(a-b),ans=1e18;
        for(int i=1;i*i<=k;i++)
        if(k%i==0){
            ans=min(ans,ask(i));
            ans=min(ans,ask(k/i));
        }
        cout<<ans<<endl;
    }
    return 0;
}
