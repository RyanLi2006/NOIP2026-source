#include<bits/stdc++.h>
using namespace std;
namespace my_space{
	using ll = long long; 
	using exl = __int128; 
	int constexpr N = 20; 
	ll prime[N],cnt[N],t,temp,a,b,ans;
	void dfs(int pos,ll sum){
		if(pos==t+1){
			ll k = (temp/sum+1)*sum; 
			if(temp%sum==0) k-=sum;
			ll dif = k-temp; 
			ans = min(ans,(a+dif)/sum*(b+dif));
			return ;
		}
		ll p = 1; 
		for(int i = 0;i<=cnt[pos];i++){
			dfs(pos+1,sum*p); 
			p*=prime[pos];
		}
	}
	int main(){
		freopen("chord.in","r",stdin); 
		freopen("chord.out","w",stdout);
		ios::sync_with_stdio(0); 
		cin.tie(0); 
		cout.tie(0); 
		int c,T;
		cin>>c>>T;
		while(T--){
			cin>>a>>b; 
			if(a==b){
				cout<<a<<'\n';
				continue;
			}
			if(a<b) swap(a,b); 
			ll val = a-b;
			t=0;
			temp = b;
			for(int i =2;i*i<=val;i++){
				if(val%i==0){
					prime[++t] = i; 
					cnt[t] = 0;
					while(val%i==0){
						cnt[t]++; 
						val/=i;
					}
				} 
			} 
			if(val!=1) prime[++t] = val,cnt[t] = 1;
			ans = 1ll*a/__gcd(a,b)*b; 
//			cout<<t<<'\n';
			dfs(1,1);
			cout<<ans<<'\n';
		}
		return 0; 
	}
} 
int main(){
	return my_space::main();
}
