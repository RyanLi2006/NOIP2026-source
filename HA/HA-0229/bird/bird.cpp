#include<iostream>
#include<set>
#include<vector>
using namespace std;
using ll=long long;
const int N=5002,mod=1e9+7;
int n,m,tmp;
set<vector<int> > s;
int ID,T;
bool fg[N];
void tc(int k,vector<int> ans){
	s.insert(ans);
	if(k>n) return;
	for(int i=1;i<=n;i++){
		for(int j=1;i+j-1<=n;j++){
			if(fg[j]) continue;
			vector<int> tmp=ans;
			fg[j]=1;
			for(int l=0;l<=j;l++){
				tmp[i+l]=k;
			}
			tc(k+1,tmp);
			fg[j]=0;
		}
	}
}
ll qpow(int x,int y){
	ll d=x,ans=1;
	while(y){
		if(y&1) ans*=d;
		d*=d;
		d%=mod;
		ans%=mod;
		y>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>ID>>T;
	while(T--){
		s.clear();
		cin>>n>>m;
		vector<int> v;
		v.push_back(0);
		for(int i=1;i<=n;i++){
			cin>>tmp;
			v.push_back(tmp);
		}
		tc(1,v);
		ll ans=0;
		for(auto it:s){
			ll tp=0;
			for(int j:it){
				//cout<<j<<" ";
				tp+=j;
				tp%=mod;
			}
			ans+=qpow(m,tp);
			ans%=mod;
			//cout<<"\n";
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//RP++
