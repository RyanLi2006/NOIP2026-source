#include <bits/stdc++.h>
using namespace std;
const int N=121;
const int MOD=1e9+7;
int n,a[N],cc,t,p,b[N];
long long ans; 
bool vi[N],vis[N];
long long qp(long long a,long long b){
	long long base=a,res=1ll;
	while(b){
		if(b&1) res=(res*base)%MOD;
		base=(base*base)%MOD;
		b=(b>>1);
	}
	return res;
}
int c[N],d[N];
bool dfss(int X,int st){
//	cout<<X<<" "<<st<<endl;
	if(X==st){
		for(int i=1;i<=n;i++) if(d[i]!=b[i]) return false;
		return true;
	}
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				for(int p=l;p<=r;p++) c[p]=d[p],d[p]=x;
				if(dfss(X+1,st)) return true;
				for(int p=l;p<=r;p++) d[p]=c[p],c[p]=0;
			}
		}			
	}
	return false;
}
bool check(){
	for(int st=0;st<=n;st++){
		for(int k=1;k<=n;k++) d[k]=a[k];
		if(dfss(0,st)) return true;
	}
	return false;
}
void print(){
	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
	cout<<endl;
}
void dfs(int x){
	if(x==n+1){
//		print();
		if(check()){
			long long summ=0;
			for(int i=1;i<=n;i++) summ+=b[i];
			ans=(ans+qp(p,summ))%MOD;
		}
		return;
	}
	for(int i=1;i<=n;i++){
		if(b[i]==x && a[x]!=i) continue;
		else{
			b[x]=i;
			dfs(x+1);
		}
	}
	if(!a[x]){
		b[x]=a[x];
		dfs(x+1);
	}
}
int main(){
	freopen("bird2.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cc>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i],d[i]=a[i];
//		for(int i=1;i<=n;i++) fa[i]=i;
		dfs(1);
		cout<<ans<<"\n";
//		for(int i=1;i<=n;i++) fa[i]=i;
//		for(int s=1;s<(1<<n);s++){
//			for(int j=1;j<=n;j++){
//				if(s&(1<<(j-1))) vi[j]=true;
//				else vi[j]=false;
//			}
//			for(int i=1;i<=n;i++){
//				if(vi[j]) build(j); 
//			}
//		}
		
	}
	
	return 0;
}
