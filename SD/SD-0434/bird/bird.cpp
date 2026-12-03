#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<int,int>
const int maxN=5e3+10;
const ll mod=1e9+7;
int n,c,_,cnt;
vector<int>a(maxN),b(maxN),c(maxN);
ll p,sum,ans;
map<vector<int>,int>mp;
ll fp(ll x,ll k){
	ll res=1ll;
	while(k){
		if(k%2) (res*=x)%=mod;
		k/=2,(x*=x)%=mod;
	}
	return res;
}
void __(){
	cin>>n>>p,sum=0ll;
	for(int i=1;i<=n;i++) cin>>a[i],sum+=a[i];
	b=a,ans=fp(p,sum),mp[a]=_;
//	for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//	cout<<endl;
	for(int i=1;i<=n;i++){
		int s=sum;
		for(int l=i;l>=1;l--){
			s-=b[l]-i,b[l]=i;
			for(int r=i;r<=n;r++){
				s-=b[r]-i,b[r]=i;
				if(mp[b]!=_)mp[b]=_,(ans+=fp(p,s))%=mod;
				//cout<<"  "<<l<<' '<<i<<' '<<r<<endl;
				for(int j=1;j<=n;j++) cout<<b[j]<<" ";
				cout<<endl; 
			}
		}
		b=a;
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	while(_--) __();
	return 0;
}
