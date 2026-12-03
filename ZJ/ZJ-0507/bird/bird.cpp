#include<bits/stdc++.h>
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define ft first
#define sd second
#define endl '\n'
#define ll long long
using namespace std;
int c,t;
vector<int> val(5010);
int n;
ll p;
const ll mod=1e9+7;
ll qpow(int d,int z){
	ll ans=1;
	while(z){
		if(z&1){
			ans=ans*d%mod;
		}
		d=d*d%mod;
		z>>=1;
	}
	return ans;
}
int bfs(){
	queue<vector<int>> q;
	q.push(val);
	set<vector<int>> ji;
	ll ans=0;
	ji.insert(val);
	while(!q.empty()){
		vector<int> k=q.front();
		q.pop();
		vector<int> kk=k;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					for(int j=l;j<=r;j++){
						kk[j]=i;
					}
					if(ji.find(kk)==ji.end()){
						ji.insert(kk);
						q.push(kk);
					}
					for(int j=l;j<=r;j++){
						kk[j]=k[j];
					}
				}
			}
		}
	}
	for(auto k:ji){
		ll zan=0;
		for(int i=1;i<=n;i++){
			zan=(k[i]+zan)%mod;
		}
		ans=(ans+qpow(p,zan))%mod;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>val[i];
		}
		cout<<bfs()<<endl;
	}
	return 0;
}
