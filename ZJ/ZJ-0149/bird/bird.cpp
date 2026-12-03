#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
struct st{
	long long l,r;
}qj[100];
long long vis[1000005],od[1000005],a[1000005],cc[1000005],tt[10000005],n,ans,p,c,t,f[21][21][1005];
long long ksm(long long a,long long b){
	long long res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return res;
}
void ch(long long x){
	if(x>n){
		for(int i=1;i<=n;i++){
			cc[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			int nw=od[i];
			for(int j=qj[i].l;j<=qj[i].r;j++){
				cc[j]=nw;
			}
		}
		long long ss=0,sum=0;
		for(int i=1;i<=n;i++){
			ss*=10;
			ss+=cc[i];
			sum+=cc[i];
		}
		if(!tt[ss]){
			tt[ss]++;
			ans+=ksm(p,sum)%mod;
			ans%=mod;
		/*	for(int i=1;i<=n;i++){
				int nw=od[i];
				cout<<nw<<" "<<qj[nw].l<<" "<<qj[nw].r<<"\n";
			}
			cout<<ss<<"\n";*/
		}
		return ;
	}
	for(int i=1;i<=od[x];i++){
		for(int j=od[x];j<=n;j++){
			qj[x].l=i;
			qj[x].r=j;
			ch(x+1);
		}
	}
	qj[x].l=od[x]+1;
	qj[x].r=od[x];
	ch(x+1);
}
void dfs(long long x){
	if(x>n){
		ch(1);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			od[x]=i;
			vis[i]=1;
			dfs(x+1);
			vis[i]=0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(tt,0,sizeof(tt));
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
