#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005;
const ll mod=1e9+7;
int ccc,T,n,p,a[N],c[N],f[N][30],f2[N][30],f3[N][30],lg[N];
ll ans;
ll M(ll x){return (x%mod+mod)%mod;}
int ask(int l,int r){
	int L=lg[r-l+1];
	return min(f[l][L],f[r-(1<<L)+1][L]);
}
int ask2(int l,int r){
	int L=lg[r-l+1];
	return max(f2[l][L],f2[r-(1<<L)+1][L]);
}
int ask3(int l,int r){
	int L=lg[r-l+1];
	return min(f3[l][L],f3[r-(1<<L)+1][L]);
}
ll fpow(ll p,ll x){
	ll ans=1;
	while(x){
		if(x&1) ans=M(ans*p);
		x>>=1,p=M(p*p);
	}
	return ans;
}
int check(int l,int r){
	for(int i=l;i<=r;i++){
		if(f[i][0]>i&&ask(i,f[i][0])<=i) return false;
		if(f[i][0]<i&&ask2(f[i][0],i)>=i) return false;
	}
	return true;
}
void dfs(int x){
	if(x==n+1){
		ll sum=0;
		int last=INT_MAX;
		for(int i=1;(1<<i)<=n;i++)
		for(int j=1;j+(1<<i)-1<=n;j++) f[j][i]=min(f[j][i-1],f[j+(1<<(i-1))][i-1]),f3[j][i]=min(f3[j][i-1],f3[j+(1<<(i-1))][i-1]),f2[j][i]=max(f2[j][i-1],f2[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=n;i++){
			sum+=f[i][0];
			if(f[i][0]!=a[i]) last=min(last,i);
			else if(last!=INT_MAX){
				if(check(min(ask3(last,i-1),last),ask2(last,i-1))) last=INT_MAX;
				else return;				
			}
		}
		if(last!=INT_MAX){
			if(check(min(ask3(last,n),last),ask2(last,n))) last=INT_MAX;
			else return;			
		}
		ans=M(ans+fpow(p,sum));
		return;
	}
	for(int i=(a[x]!=0);i<=n;i++)
		f[x][0]=f2[x][0]=i,f3[x][0]=(i==0?INT_MAX:i),dfs(x+1);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ccc>>T;
	for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
	while(T--){
		cin>>n>>p,ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1),cout<<ans<<"\n";
	}
	return 0;
}
