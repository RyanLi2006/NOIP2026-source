#include<bits/stdc++.h>
using namespace std;
#define int long long
/*====================*/
const int N=1e6+10;
const int M=1e6+10;
/*====================*/
const int MOD=998244353;
const int INF=0x3f3f3f3f3f3f3f3f;
/*====================*/
int ksm(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans=ans*x;
			ans%=MOD;
		}
		x=x*x;
		x%=MOD;
		y/=2;
	}
	return ans;
}
int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	return gcd(y,x%y);
}
/*====================*/
int n,m; 
/*====================*/
void Solve(){
	cin>>n>>m;
	if(n>m)swap(n,m);
	if(n==m){
		cout<<n<<'\n';
		return;
	}
	if(m-n<n){
	int ans=n*m;
		int k=m-n;
		if(n%k==0){
			k=0;
		}else{
			int l=1,r=1e9;
			while(l<r){
				int mid=(l+r+1)/2;
				if(mid*k<=m)l=mid;
				else r=mid-1;
			}
			k=(l*k-n);
		}
		n+=k;
		m+=k;
		ans=min(ans,n/gcd(n,m)*m);
		cout<<ans<<'\n';
		return;
	}
	int k=m-n,ans=INF;
	for(int i=1;i*i<=k;i++){
		if(k%i!=0)continue;
		if(i>=n)ans=min(ans,i);
		if(k/i>=n)ans=min(ans,k/i);
	}
	ans-=n;
	n+=ans,m+=ans;
	cout<<(n/gcd(m,n)*m)<<'\n';
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c;cin>>c;
	int T=1;cin>>T;
	while(T--)Solve();
	return 0;
}

