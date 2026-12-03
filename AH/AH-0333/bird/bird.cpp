#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,Mod=1e9+7;
int c,t,n,p,ans;
int a[N],b[N];
int qpow(int a,int b){
	int x=1,qwq=a;
	while(b>0){
		if(b%2==1)
			x=x*qwq%Mod;
		qwq=qwq*qwq%Mod;
		b/=2;
	}
	return x;
}
void dfs(int step,int val){
	if(step==n+1){
//		for(int i=1;i<=n;i++)
//			cout<<b[i]<<" ";
//		cout<<"\n";
//		cout<<p<<" "<<val<<" "<<qpow(p,val)<<"\n\n";
		ans=(ans+qpow(p,val))%Mod;
		return ;
	}
	int Max=0;
	for(int i=1;i<=step-1;i++)
		Max=max(Max,b[i]);
	for(int i=step;i<=n;i++){
		b[step]=i;
		dfs(step+1,val+i);
	}
	if(Max<step)
		for(int i=1;i<step;i++){
			b[step]=i;
			dfs(step+1,val+i);
		}
	if(Max>=step){
		for(int i=step-1;i>=1;i--){
			if(b[i]<step){
				b[step]=i;
				dfs(step+1,val+i);
			}
			else
				break;
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	ans=0;
	cout<<ans<<"\n";	
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}

