#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+7;
const int M=5e5+7;
const int mod=1e9+7;

void innput(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}

inline int read(){
	int w=1,t=0;
	
	char c=getchar();
	
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		t=10*t+c-'0';
		c=getchar();
	}
	return w*t;
}

int c,t,n,p;

int a[N];
bool vis[M];

ll ans;

inline ll qpow(ll a,ll b){
	ll res=1;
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

bool vis2[N];
int firs[N];

void calc(int temp[]){
	int su=0;
	for(int i=1;i<=n;i++){
		su+=temp[i];
	}
	ans+=qpow(p,su);
	ans%=mod;
}

int hashh(int temp[]){
	int has=0,base=1;
	for(int i=n;i>=1;i--){
		has+=temp[i]*base;
		has%=M;
		base*=(n+1);
	}
	return has; 
}

bool check(int temp[]){
	int has=hashh(temp);
	if(vis[has])return false;
	vis[has]=true;
	return true;
}

void dfs2(int dep,int temp[]){
	
	if(dep==n+1){
		
		if(check(temp)){
			calc(temp);
//			printf("===========\n");
			for(int i=1;i<=n;i++){
//				printf("%d ",temp[i]);
			}
//			printf("\n%d\n",hashh(temp));
		}
			
		return;
	}
	
	int next[10];
	
	for(int i=1;i<=n;i++)next[i]=temp[i];
	
	if(firs[dep]){
		for(int l=1;l<=firs[dep];l++){
			for(int r=firs[dep];r<=n;r++){
				for(int k=l;k<=r;k++){
					next[k]=firs[dep];
				}
				dfs2(dep+1,next);
				for(int k=l;k<=r;k++){
					next[k]=temp[k];
				}
			}
		}
	}else{
		dfs2(dep+1,next);
	}
}

void dfs1(int dep){
	if(dep==n+1){
		
		dfs2(1,a);
		
		return;
	}
	firs[dep]=0;
	dfs1(dep+1);
	
	for(int i=1;i<=n;i++){
		if(!vis2[i]){
			firs[dep]=i;
			vis2[i]=true;
			dfs1(dep+1);
			vis2[i]=false;
		}
	}
}

int main(){
	
	innput();
	
	c=read(),t=read();
	while(t--){
		n=read();p=read();
		
		ans=0;
		
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			a[i]=read();
		}
		

		dfs1(1);
			
		printf("%lld\n",ans);
		
	}
	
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
 
