#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5,mod=1e9+7;
int C,n,p,a[N],b[N];
int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	int s=pow(n+1,n);
	for(int i=0;i<s;i++){
		int x=i,f=0,sum=0;
		for(int j=1;j<=n;j++){
			b[j]=x%(n+1);sum+=b[j];
			x/=(n+1);
			if(a[j]!=0&&b[j]==0)f=1;
		}
		if(f)continue;
		for(int j=1;j<=n;j++){
			if(a[j]==b[j])continue;
			if(b[j]>j){
				for(int k=j+1;k<=b[j];k++){
					if(b[k]<=j){
						f=1;break;
					}
				}
			}
			if(b[j]<j){
				for(int k=b[j];k<j;k++){
					if(b[k]>=j){
						f=1;break;
					}
				}
			}
			if(f)break;
		}
		if(!f)ans=(ans+fpow(p,sum))%mod;
	}
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	return 0;
}
// ni kan you chang
