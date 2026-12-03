#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//freopen
//著我哈欧元
ll pw(ll p,ll w,ll mod){
ll ans=1,dq=p;
   while(w>0){
       if((w&1)==1)ans*=p,ans%=mod;
       w/=2;
       dq=dq*dq%mod;
   }
   return ans;
}
ll ans=1e18;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0),cout.tie(0);
int c,t;
cin>>c>>t;
while(t--){
	ans=1e18;
          long long a,b;
    cin>>a>>b;
    ll x=abs(a-b);
    if(a==b){
		cout<<a<<endl;
		continue;
	}
    for(ll i=1;i*i<=x;i++){
        if(x%i==0){
           if(a%i==0){
               ans=min(ans,a*b/i);
           }else{
              ll need=(a/i+1)*i;
              ll cha=need-a;
              ans=min(ans,(a+cha)*(b+cha)/i);
           }
           if(a%(x/i)==0){
               ans=min(ans,a*b/(x/i));
           }else{
              ll need=(a/(x/i)+1)*(x/i);
              ll cha=need-a;
              ans=min(ans,(a+cha)*(b+cha)/(x/i));
           }
        } 
    }
    cout<<ans<<endl;
}


   return 0;
}
//big#Surprise@26
