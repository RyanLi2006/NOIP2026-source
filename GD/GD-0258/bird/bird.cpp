#include<bits/stdc++.h>
using namespace std;
namespace my_space{
	using ll = long long;
	using exl = __int128;
	int constexpr N = 20,mod = 1e9+7; 
	int temp[N],a[N];
	ll power(ll a,ll b){
		ll res = 1,base = a; 
		while(b){
			if(b&1){
				res*=base;
				res%=mod;
			}
			base*=base;
			base%=mod;
			b>>=1;
		}
		return res;
	}
	int ans,n,p;
	void dfs(int pos){
		if(pos==n+1){
			int sum=0; 
			for(int i =1;i<=n;i++){
				sum+=temp[i];
			}
			ans+=power(p,sum); 
			return ;
		}
		temp[pos]=a[pos]; 
		dfs(pos+1); 
		for(int i = 1;i<=pos;i++){
			for(int j = pos;j<=n;j++){
				int TMP[10]; 
				for(int l = i;l<=j;l++){
					TMP[l] = temp[l];
					temp[l] = pos;
				}
				dfs(pos+1);
				for(int l = i;l<=j;l++){
					temp[l] = TMP[l];
				}
			}
		} 
	}
	int main(){
//		freopen("bird.in","r",stdin);
//		freopen("bird.out","w",stdout);
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
		int c,t;
		cin>>c>>t; 
		while(t--){
			cin>>n>>p; 
			for(int i =1;i<=n;i++){
				cin>>a[i];
			}
			dfs(1); 
			cout<<ans<<'\n';
		}
		return 0;
	}
}
int main(){
	return my_space::main();
}

