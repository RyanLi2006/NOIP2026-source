#include<bits/stdc++.h>
using namespace std;
int cid,T;
long long a,b,nxta,nxtb,ans;
void check(long long i){
    //cout<<i<<" ";
    nxta=(a+i-1)/i*i;
    nxtb=nxta-a+b;
    ans=min(ans,nxta*nxtb/i);
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>cid>>T;
    while(T--){
        ans=1e18;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b) swap(a,b);
        long long d=b-a;
        for(long long i=1;i<=sqrt(d);i++){
            if(d%i==0){
                check(i);
                check(d/i);
            }
        }
        //cout<<endl;
        cout<<ans<<endl;
    }
    return 0;
}