#include<bits/stdc++.h>
#define int long long
#define ls(p) p<<1
#define rs(p) p<<1|1
#define rep(i,a,n) for(int i=a; i<=n; i++)
#define dop(i,a,n) for(int i=n; i>=a; i--)
#define fast cin.tie(0),cout.tie(0),ios::sync_with_stdio(0) 
using namespace std;
const int N=5e5+10,P=1e9+7;
int c,T,n,p,a[N],s;
int ksm(int a,int b){
	b%=P;
	int res=0;
	while(b){
		if(b&1) res=(res*a)%P; 
		a=(a*a)%P;
		b/=2;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	fast;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		rep(i,1,n) cin>>a[i],s+=a[i];
		cout<<ksm(p,s)<<"\n";
	}
	return 0;
}
