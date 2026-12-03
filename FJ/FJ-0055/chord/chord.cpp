#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline void dd(int &ss){
	ss=0;int ff=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') ff=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		ss=ss*10+ch-'0';
		ch=getchar();
	}
	ss*=ff;
}
ll ans=0;
int qqq(int x,int y){
	return y?qqq(y,x%y):x;
}
void solve(int n,int m){
	if(n>m) swap(n,m);//n<=m
	ans=1ll*n*m/qqq(n,m);
	if(n==m)
		return printf("%lld\n",1ll*n),void();
	ll b=m-n;
	for(int i=1;i*i<=b;++i){
		if(b%i) continue;
		if(n<=i) ans=min(ans,1ll*i+b);
		if(n<=b/i) ans=min(ans,1ll*b+b/i);
	}
	if(n>b){
		ll d=n/b+(n%b>0);
//		cout<<d<<endl;
		ans=min(ans,1ll*(d+1)*d*b);
	}
	printf("%lld\n",ans);
}
int t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	dd(t),dd(t);
	int n,m;
	while(t--){
		dd(n),dd(m);
		solve(n,m);
	}
}
