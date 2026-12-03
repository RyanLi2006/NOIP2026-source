#include<bits/stdc++.h>
#define int long long
inline int read(){
	int x=0,f=1;char op=getchar();
	while(op<'0'||op>'9'){
		if(op=='-') f=-1;
		op=getchar();
	}
	while(op>='0'&&op<='9'){
		x=x*10+(int)(op-'0');
		op=getchar();
	}
	return x*f;
}
using namespace std;
const int N=5e3+5,inf=1e18,mod=1e9+7;
int C,T,n,m,ans;
int a[N],b[N];
int st[N];
struct node{
	int l,r,minn;
}tree[N<<2];
void upd(int rt){
	tree[rt].minn=min(tree[rt<<1].minn,tree[rt<<1|1].minn);
}
void build(int rt,int l,int r){
	tree[rt].l=l,tree[rt].r=r;
	if(l==r){
		if(a[l]!=b[l]) tree[rt].minn=b[l];
		else tree[rt].minn=inf;
		return ;
	}
	int mid=l+r>>1;
	build(rt<<1,l,mid);
	build(rt<<1|1,mid+1,r);
	upd(rt);
}
int query(int rt,int l,int r){
	if(tree[rt].l==l&&tree[rt].r==r) return tree[rt].minn;
	if(r<=tree[rt<<1].r) return query(rt<<1,l,r);
	else if(l>=tree[rt<<1|1].l) return query(rt<<1|1,l,r);
	else return min(query(rt<<1,l,tree[rt<<1].r),query(rt<<1|1,tree[rt<<1|1].l,r));
}
int ksm(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod,y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x==n){
		int sum=0;
		for(int i=n;i>=1;i--){
			sum+=b[i];
			if(b[i]==0&&a[i]!=0) return ; 
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]!=b[i]&&a[j]!=b[j]&&b[i]>=j&&b[j]<=i) return ;
			}
		}
//		for(int i=1;i<=n;i++) cout<<b[i]<<" ";cout<<endl;
		ans+=ksm(m,sum),ans%=mod;
		return ;
	}
	for(int i=0;i<=n;i++) b[x+1]=i,dfs(x+1);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs(0);
		printf("%lld\n",ans);
		ans=0;
	}
	return 0;
}
