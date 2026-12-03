#include<bits/stdc++.h>
#define int long long
#define ll long long
#define N 0
#define M 0
using namespace std;
ll c,t,a,b,x,noww;
pair<ll,ll>zhi[110];
ll dfs(ll wei,ll val){
//	cout<<1<<endl;
	ll y=zhi[wei].first,mi=1,vval=val,mmax=0x3f3f3f3f3f3f3f3f,aa=a,bb=b;
	
	for(int i=0;i<=zhi[wei].second;i++){
		vval=val*mi;
		mi*=y;
		aa=a/vval*vval;
		if(aa!=a)aa+=vval;
		ll cha=aa-a;
		bb=b+cha;
		mmax=min(mmax,aa/vval*bb);
//		cout<<y<<' '<<vval<<endl;
		if(wei!=noww){
			mmax=min(mmax,dfs(wei+1,vval));
		}
	}
	return mmax;
}
void solve(){
	cin>>a>>b;
	if(a<b)swap(a,b);
	x=a-b;
	if(a==1){
		cout<<b<<endl;
		return;
	}
	if(b==1){
		cout<<a<<endl;
		return;
	}
	if(a==b){
		cout<<a<<endl;
		return;
	}
	if(a-b==1){
		cout<<a*b<<endl;
		return;
	}
//	cout<<x<<endl;
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			zhi[++noww]={i,1};
			x/=i;
//			cout<<i<<endl;
		}
		while(x%i==0){
			zhi[noww].second++;
			x/=i;
		}
	}
	if(x!=1){
		zhi[++noww]={x,1};
	}
	x=a-b;
//	cout<<2<<endl;
	ll ans=dfs(1,1);
	cout<<ans<<endl;
	for(int i=0;i<=105;i++){
		zhi[i]={0,0};
	}
	noww=0;
	return;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 

//big#Surprise@26
