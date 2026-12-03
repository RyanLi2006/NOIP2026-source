#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3;
const ll mod=1e9+7;
int n,a[N+5],b[N+5];
ll p,ans;
map<string,bool> vis;
string xl;
ll qpow(ll a,ll b){
	ll c=1;
	while(b){
		if(b%2) c=(c*a)%mod;
		b>>=1;
		a=(a*a)%mod; 
	}
	return c%mod;
}
ll work(){
//	cout<<xl<<"\n";
	ll s=0;
	for(int i=1;i<=n;i++){
		s+=a[i];
	}
	return qpow(p,s)%mod;
}
void dfs(int pos){
	if(pos>n) return;
	//cout<<xl<<":";
	for(int len=1;len<=n;len++){
		for(int l=1,r=len;r<=n;l++,r++){
			//cout<<pos<<" "<<l<<" "<<r<<" ";
			if(pos<l||pos>r) continue;
			//cout<<"AC"<<"\n";
			for(int i=l;i<=r;i++){
				b[i]=a[i];
				a[i]=pos;
				xl[i]=(pos+'0');
			}
			//cout<<xl<<" "<<vis[xl]<<"\n";
			//bool ok=false;
			if(!vis[xl]){
				ans=(ans+work()+mod)%mod;
				//ok=true;
				vis[xl]=true;
				dfs(pos+1);
				dfs(pos-1);
			}
			//if(ok) vis[xl]=false;
			for(int i=l;i<=r;i++){
				a[i]=b[i];
				xl[i]=(a[i]+'0');
			}
		}
	}
	return;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		xl=" ";
		vis.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			xl+=(a[i]+'0');
		}
		ans=(ans+work()+mod)%mod;
		vis[xl]=true;
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 

