#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T=1,a,b;
void op(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
int work(int k){
	int l=1,r=1e9,an=1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(k*mid>=a) r=mid-1,an=mid;
		else l=mid+1;
	}
	return k*an;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	int m=b-a,ans=a*b/__gcd(a,b);
	for(int i=1;i*i<=m;i++){
		if(m%i) continue;
		int l=i;
		int r=m/l;
		l=work(l);
		int aa=l,bb=b+l-a;
		ans=min(ans,aa*bb/__gcd(aa,bb));
		r=work(r);
		aa=r,bb=b+r-a;
		ans=min(ans,aa*bb/__gcd(aa,bb));
	}
	cout<<ans<<"\n";
}
signed main(){
	op();
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--){
		solve();
	}
}
