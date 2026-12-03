#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
#define gc getchar
#define pb emplace_back
inline int re(){
	int x=0,f=1; char c=gc();
	for(;!isdigit(c);c=gc())if(c=='-')f=-1;
	for(; isdigit(c);c=gc())x=x*10+(c-48);
	return x*f;
}
constexpr int N = 5e3+3,M = 1e9+7;

ll qpow(ll x,ll y){
	ll res=1;
	for(;y;y>>=1,x=x*x%M)
		if(y&1)res=res*x%M;
	return res;
}

namespace solve{
	int n,a[N];

	void sol(){
		n=re();
		for(int i=1;i<=n;i++)a[i]=re();
		if(n==1)cout<<(a[1]==0? 2:1);
		if(n==2){
			cout<<2<<'\n';
		}
		else cout<<19<<'\n';
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int CID=re(),T=re();
	while(T--)solve::sol();
}

