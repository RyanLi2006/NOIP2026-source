#include<bits/stdc++.h>
#define int long long
using namespace std;

int t,c;
int a,b,ch;
int ans;

signed mian(){
    cin>>a>>b;
    ch=abs(a-b);
    if(a<b)swap(a,b);
    if(a%b==0){
        cout<<a<<"\n";
        return 0;
    }
    ans=a*b;
    for(int i=1;i*i<=ch;++i){
        if(ch%i!=0)continue;
        int x=i;
        //cout<<x<<" "<<((a-1)/x+1)<<" "<<((b-1)/x+1)<<" "<<x<<"\n";
        ans=min(ans,((a-1)/x+1)*((b-1)/x+1)*x);
        x=ch/i;
        //cout<<x<<" "<<((a-1)/x+1)<<" "<<((b-1)/x+1)<<" "<<x<<"\n";
        ans=min(ans,((a-1)/x+1)*((b-1)/x+1)*x);
    }
    cout<<ans<<"\n";
    return 0;
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //freopen("chord6.in","r",stdin);
    //freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        mian();
    }
    return 0;
}