#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=100,mod=1e9+7;
int c,T;
int n,p;
int a[N],b[N];
int ans=0;

int fpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs1(int k,int last,int num){
	if(k==n+1){
	    ans=(ans+fpow(p,num))%mod;
	    return;
	}
	for(int i=last;i<=n;i++){
		b[k]=i;
		dfs1(k+1,i,num+i);
	}
}
void dfs2(int k,int last,int num){
	if(k==n+1){
	    ans=(ans+fpow(p,num))%mod;
	    return;
	}
	int start=last;
	if(last==0)start=k;
	for(int i=start;i<=n;i++){
		b[k]=i;
		dfs2(k+1,i,num+i);
	}
	b[k]=0;
	dfs2(k+1,0,num);
}

void dfs3(int k,int last,int num){
	if(k==n+1){
	    ans=(ans+fpow(p,num))%mod;
	    return;
	}
	int start=last;
	if(last==0)start=k;
	for(int i=start;i<=n;i++){
		b[k]=i;
		dfs3(k+1,i,num+i);
	}
	if(a[k]<start){
		b[k]=a[k];
		dfs3(k+1,0,num+b[k]);
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==3){
			dfs1(1,1,0);
		}else if(4<=c && c<=5){
			dfs2(1,1,0);
		}else{
			dfs3(1,1,0);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
