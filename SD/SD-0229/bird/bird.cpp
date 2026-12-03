//bird.cpp

/*

*/

#include<bits/stdc++.h>
using namespace std;
template<typename T> void rd(T&x){
	x=0;int f=1;char c=getchar();
	while(c<'0'||c>'9'){ if(c=='-')f=-1; c=getchar(); }
	while(c>='0'&&c<='9'){ x=(x<<1)+(x<<3)+(c^48),c=getchar(); }
	x*=f;
}
int st[30],top;
template<typename T> void put(T x){
	T n=x; top=0;
	while(n){
		st[++top]=n%10,n/=10;
	}
	while(top) putchar(st[top--]+'0');
	putchar('\n');
}
typedef long long ll;
const int N=1e6+7;

ll P;

ll Pow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%P;
		x=x*x%P,y>>=1;
	}
	return res;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	
	vector<ll> fac(1e5+7);
	for(int i=1;i<=1e5;i++) fac[i]=fac[i-1]*i%P;
	
	int C,T; cin>>C>>T;
	while(T--){
		int n; cin>>n>>P;
		ll sum=0;
		for(int i=1,a;i<=n;i++) cin>>a,sum=(sum+a)%P;
		cout<<fac[n]*Pow(P,sum)%P<<'\n';
	}
	return 0;
}

