#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,m,s,t,f,ans,a[5005],b[5005],c[5005],B[5005],bz[5005];
struct node{int l,r;}A[5005];
const int mod=1e9+7;
int cmp(node x,node y){return x.r-x.l>y.r-y.l;}
int pw(int x,int y){
	int z=1;
	while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod,y>>=1;
	}
	return z;
}
void ss(int d){
	if(t) return;
	if(d>n){
		for(int i=1;i<=n;i++) c[i]=a[i];
		for(int i=1;i<=n;i++){
			for(int j=A[B[i]].l;j<=A[B[i]].r;j++) c[j]=B[i];
		}
		for(int i=1;i<=n;i++) if(c[i]!=b[i]) return;
		t=1;return;
	}
	for(int i=1;i<=n;i++){
		if(bz[i]) continue;
		B[d]=i,bz[i]=1,ss(d+1),bz[i]=0;
	}
}
void dfs(int d){
	if(d>n){
		for(int i=1;i<=n;i++) A[i].l=1e9,A[i].r=0;
		for(int i=1;i<=n;i++)
			A[b[i]].l=min(A[b[i]].l,i),
			A[b[i]].r=max(A[b[i]].r,i);
		for(int i=1;i<=n;i++){
			if(A[b[i]].l>b[i]) A[b[i]].l=b[i];
			if(A[b[i]].r<b[i]) A[b[i]].r=b[i];
		}
		f=s=0;
		for(int i=1;i<=n;i++) if(a[i]&&a[i]!=b[i]){f=1;break;}
		if(!f){
			for(int i=1;i<=n;i++){
				s+=b[i];
				if(a[i]||!b[i]) continue;
				for(int j=min(i,b[i]);j<=max(i,b[i]);j++) if(a[j]) return;
			}
			ans=(ans+pw(m,s))%mod;return;
		}
		t=s=0,ss(1);
		if(!t) return;
		for(int i=1;i<=n;i++) s+=b[i];
		ans=(ans+pw(m,s))%mod;return;
	}
	if(!a[d]) b[d]=0,dfs(d+1);
	for(int i=1;i<=n;i++) b[d]=i,dfs(d+1);
}
void wk(){
	cin>>n>>m,ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1),cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0),cin>>C>>T;
	while(T--) wk();
	return 0;
}
