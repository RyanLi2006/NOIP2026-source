#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5005;
int n,P;
int pw[N];
int a[N];
int x[N];
bool vis[1000005];
void out(int x){
	cout<<x<<'\n';
	return ;
}
int M(int x){
	return (x+mod)%mod;
}
int qpow(int a,int p){
	int res=1;
	while(p){
		if(p&1) res=M(res*a);
		a=M(a*a);
		p>>=1;
	}
	return res;
}
int del(int p,int pos){
//	cout<<p<<"del "<<pos<<'\n';
	int now=p%pw[pos+1];
	now/=pw[pos];
	p-=now*pw[pos];
//	cout<<p<<'\n';
	return p;
}
int add(int p,int pos,int v){
//	cout<<p<<" pos"<<pos<<" "<<v<<'\n';
	p+=pw[pos]*v;
//	cout<<p<<'\n';
	return p; 
}
int gans(int p){
	int tot=0;
	while(p){
		tot+=p%10;
		p/=10;
	}
	return tot;
}
void dfs(int pos,int p){
//	cout<<pos<<" "<<p<<'\n';
	if(pos==n+1){
		if(!vis[p]){
			vis[p]=1;
			return ;
		}
		return ;
	}
	dfs(pos+1,p);
	for(int l=pos;l>=1;l--){
		for(int r=pos;r<=n;r++){
			int now=p;
			for(int i=l;i<=r;i++){
				now=del(now,i);
				now=add(now,i,pos);
			}
			dfs(pos+1,now);
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	pw[0]=1;
	for(int i=1;i<=8;i++){
		pw[i]=pw[i-1]*10;
	}
	while(t--){
		cin>>n>>P;
		memset(vis,0,sizeof vis);
		int p=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			p+=a[i]*pw[i];
		}
//		cout<<"origin "<<p<<'\n';
		if(n<=6){
			dfs(1,p);
		}
		int ans=0;
		for(int i=0;i<=pw[n+1]-1;i++){
			if(vis[i]){
//				cout<<i<<'\n';
				ans=(ans+qpow(P,gans(i)));
			}
		}
		cout<<ans<<'\n';
	}
}
