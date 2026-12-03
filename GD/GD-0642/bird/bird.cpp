#include<iostream>
#include<map>
#include<vector>

#define ll long long 
using namespace std;
const ll mod=1e9+7;
ll ans=0;
ll qpow(ll a,ll b){
	ll ret=1;
	ll pw=a;
	ll k=0;
	
	while(b>=(1<<k)){
		if(b|(1<<k))ret=(ret*pw)%mod;
		k++;
		pw=(pw*pw)%mod;
	}
	return ret;
}

int c,t,n,p,f;
int a[5005];
map<vector<int>,bool> mp; 

void dfs(vector<int> v){
	mp[v]=1;
	int cnta=0;
	for(int i=0;i<n;i++){
		cnta+=v[i];
	}
//	for(int i=1;i<=n;i++){
//		cout<<v[i]<<' ';
//	}
	cout<<'\n';
	ans+=qpow(f,cnta);
	for(int i=0;i<n;i++){
		cout<<"!";
		int num=i+1;
		for(int j=0;i<n;j++){
			for(int l=j;l<n;l++){
				if(j<=i&&i<=l){
					vector<int> vi;
					vi=v;
					for(int xx=j;xx<=l;xx++){
						vi[i]=num;
					}
					if(mp.find(vi)==mp.end())dfs(vi);
				}
			}
		}
	}
	
	
}


int main(){
//	ios::sync_with_stdio(0); 
//	cin.tie(0);
//	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>f;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		vector<int> v1;
		ll cnt=0;
		for(int i=0;i<n;i++){
			v1.push_back(a[i]);
			cnt+=a[i];
		}
		dfs(v1);
		cout<<ans<<'\n';
	}
	
	
	
	
	
	return 0;
}
