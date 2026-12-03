#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=1e9+7;
ll C,T,n,p,a[5010],sum;
ll Pow(ll a,ll b){
	if(b==1)
		return a;
	if(b==0)
		return 1;
	ll res=a,c=1;
	while(c*2<=b){
		c*=2;
		res=res*res%mod;
	}
	res=res*Pow(a,b-c)%mod;
	return res;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
		}
		cout<<Pow(p,sum*sum)<<'\n';
	}
	return 0;
}
