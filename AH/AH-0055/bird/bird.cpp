#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t;
ll a[1001000];
ll b[1001000];
ll dp[5010];
ll da=0;
ll n,p;
ll mody=1e9+7;
//dp i最后一段开头是i
ll pw(ll p,ll w,ll mod){
ll ans=1,dq=p;
   while(w>0){
       if((w&1)==1)ans*=p,ans%=mod;
       w/=2;
       dq=dq*dq%mod;
   }
   return ans;
}

//第一个没被染的
void dfs(ll dq,ll th){
	//cout<<dq<<endl;
	if(th>n)return ;
	if(dq==n+1){
		ll an=0;
		for(int i=1;i<=n;i++){
			an+=b[i];
		}
		da=da+pw(p,an,1e9+7);
		da%=(mody);
		return ;
	}
	dfs(dq,th+1);
	for(ll i=dq;i<=n;i++){
		dfs(i+1,i+1);
	}
	for(ll i=dq;i<=n;i++){
		b[i]=th;
		dfs(i+1,th+1);
	}
	for(ll i=dq;i<=n+1;i++)b[i]=a[i];
	return ;
}
int main(){
		freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	   while(t--){
		   da=0;
	      cin>>n>>p;
	      for(int i=1;i<=n;i++){
	          cin>>a[i];
	          b[i]=a[i];
	      }
	      dfs(1,1);
	      cout<<da<<endl;
	   }

   return 0;
}
//big#Surprise@26
