#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int C,T,n,p,a[N],ans;

inline int qpow(int x,int y){
	int s=1;
	while(y){
		if(y&1) s=s*x%mod;
		x=x*x%mod;y>>=1;
	}
	return s;
}
inline int inv(int x){
	return qpow(x,p-2);
}

int b[8],tmp[8];
set<int> st;
inline void dfs(int k){
	if(k>n){
		int ss=0;
		for(int i=1;i<=n;++i) ss=ss*10+tmp[i];
		st.insert(ss);
		return;
	}
	dfs(k+1);
	int ttmp[8];
	for(int i=1;i<=b[k];++i){
		for(int j=b[k];j<=n;++j){
			for(int tt=i;tt<=j;++tt)
				ttmp[tt]=tmp[tt],tmp[tt]=b[k];
			dfs(k+1);
			for(int tt=i;tt<=j;++tt)
				tmp[tt]=ttmp[tt];
		}
	}
	return;
}


int dp[N];
int sumb[N];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i) cin>>a[i];
		
		st.clear();
		for(int i=1;i<=n;++i) b[i]=i;
		do{
			for(int i=1;i<=n;++i) tmp[i]=a[i];
			dfs(1);
		}while(next_permutation(b+1,b+1+n));

		ans=0;
		for(auto t:st){
			int s=0;
			while(t) s+=t%10,t/=10;
			ans+=qpow(p,s);
		}
		cout<<ans<<'\n';

		// int tmp=1;sumb[0]=1;
		// for(int i=1;i<=n;++i){
		// 	tmp=tmp*p%mod;
		// 	sumb[i]=sumb[i-1]+tmp;
		// 	sumb[i]-=(sumb[i]>=mod)*mod;
		// }
		// dp[0]=1;dp[1]=p;
		// int t=p;
		// for(int i=2;i<=n;++i){
		// 	t=t*p%mod;
		// 	for(int j=1;j<=i;++j){
		// 		dp[i]=(dp[i]+dp[i-j]*dp[j-1]%mod*sumb[i-j]%mod*qpow(i+(i-j)*j))%mod;
		// 	}
		// }

		// cout<<dp[n]<<'\n';
	}
	return 0;
}
/*
g++ ./bird.cpp -o ./bird -O2 -std=c++14 -Wall -Wextra
./bird && diff ./bird.out ./bird1.ans
*/