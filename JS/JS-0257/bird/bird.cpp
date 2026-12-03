#include<bits/stdc++.h>
#include<bits/extc++.h>
#define int long long
#define __int128_t LL
using namespace std;
typedef long long LL;
typedef __gnu_pbds::gp_hash_table<__int128_t,int> ha_table;
const int MAXN=5010;
const int MOD=1e9+7;
int N,P;
int a[MAXN];
ha_table mem;
__int128_t getha(){
	__int128_t ha1=0;
	for(int i=1;i<=N;++i){
		ha1=ha1*(N+3)+a[i];
	}
	return ha1;
}
int getsum(){
	int ans=0;
	for(int i=1;i<=N;++i){
		ans+=a[i];
	}
	return ans;
}
void dfs(){
	__int128_t ha=(getha());
	if(mem[ha]){
		
		return;
	}
	mem[ha]=getsum();
	for(int i=1;i<=N;++i){
		for(int j=i;j<=N;++j){
			vector<int>copy(j-i+1);
			
				for(int t=i;t<=j;++t){
					copy[t-i]=a[t];
				}
			for(int k=i;k<=j;++k){
				for(int t=i;t<=j;++t){
					a[t]=k;
				}
				dfs();
			}
				for(int t=i;t<=j;++t){
					a[t]=copy[t-i];
				}
		}
	}
	
}
LL qpow(LL a,LL p){
	int ans=1;
	while(p){
		if(p&1)(ans*=a)%=MOD;
		(a*=a)%=MOD,p>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    
    int C,T;
	cin>>C>>T;
	while(T--){
		mem.clear();
		cin>>N>>P;
		for(int i=1;i<=N;++i){
			cin>>a[i];
		}
		
		dfs();
		LL ans=0;
		for(pair<__int128_t,int> p:mem){
			(ans+=qpow(P,p.second))%=MOD;
		}
		cout<<ans<<'\n';
	}
    
    
    
    return 0;
}