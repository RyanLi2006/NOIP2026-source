#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long a,b,k,x,ans;
    cin>>a>>b;
    if(a>b) swap(a,b);
    k=b-a;
    if(k==0) ans=a;
    else if(a>=k){
        ans=(((a-1)/k)+1)*(((b-1)/k)+1)*k;
    }
    else if(a<k){
        x=sqrt(k);
        for(int i=1;i<=min(k/a,x);i++) if(k%i==0&&i*a<=k) ans=k/i;
        for(int i=x;i>=a;i--) if(k%i==0) ans=i;
        ans=ans-a+b;
    }
    cout<<ans<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;
    cin>>T;
    cin>>T;
    while(T--) solve();
    return 0;
}
