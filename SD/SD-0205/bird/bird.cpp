#include<bits/stdc++.h>
#define int long long
using namespace std; 
int read(){
	int res=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res*f;
}
void print(int x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9)print(x/10);
	putchar((x%10)^48);
}
const int mod=1e9+7;
int n,p,a[5050],b[5050],ans,pw[5050];
bool intersect(int l,int r,int x,int y){
	if(l>x){
		swap(l,x);
		swap(r,y);
	}
	return r>=x&&r<=y;
}
bool check(){
	vector<int>L(n+1,n+1),R(n+1,0);
//	for(int i=1;i<=n;++i)cerr<<b[i]<<" ";cerr<<"\n";
	for(int i=1;i<=n;++i){
		if(b[i]==a[i])continue;
		L[b[i]]=min(L[b[i]],i);
		R[b[i]]=i;
	}
	for(int o=1;o<=n;++o){
		for(int i=1;i<=n;++i){
			if(R[i]==0)continue;
			L[i]=min(L[i],i);
			R[i]=max(R[i],i);
//			cerr<<i<<":"<<L[i]<<"--"<<R[i]<<"\n";
		}
		for(int j=1;j<=n;++j){
			if(R[j]==0)continue;
			for(int k=L[j];k<=R[j];++k){
				if(b[k]==0)continue;
				L[b[k]]=min(L[b[k]],k);
				R[b[k]]=max(R[b[k]],k);
			}
		}
	}
	for(int i=1;i<=n;++i){
		if(R[i]==0)continue;
		for(int j=L[i];j<=R[i];++j){
			if(b[j]==0){
//				cerr<<"T_T\n";
				return 0;
			}
		}
		for(int j=i+1;j<=n;++j){
			if(R[j]==0)continue;
			if(intersect(L[i],R[i],L[j],R[j])){
//				cerr<<i<<","<<j<<":"<<L[i]<<"~"<<R[i]<<"__"<<L[j]<<"~"<<R[j]<<"\n"; 
//				cerr<<"qwq\n";
				return 0;
			}
		}
	}
//	cerr<<"v\n";
	return 1;
}
void dfs(int id,int sum){
	if(id==n+1){
		if(check()){
			ans+=pw[sum];
			ans%=mod;
		}
		return;
	}
	for(int i=1-(a[id]==0);i<=n;++i){
		b[id]=i;
		dfs(id+1,sum+i);
	}
}
void solve(){
	n=read();p=read();int sum=0;
	pw[0]=1;
	for(int i=1;i<=n*n+6;++i){
		pw[i]=pw[i-1]*p%mod; 
	}
	for(int i=1;i<=n;++i){
		a[i]=read();
		sum+=a[i];
	}
	ans=0;
	dfs(1,0);
	print(ans);putchar('\n');
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int T=read();T=read();
	while(T--)solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
