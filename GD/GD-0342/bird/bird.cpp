#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=1e9+7;
int a[N],tmp[N],c,t,n,p,ans=0;
unordered_map<int,int> op;
unordered_map<int,int> hist;
int qpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1) ret=ret*x%M;
		x=x*x%M;
		y>>=1;
	}
	return ret;
}
void dfs(){
	int cd=0,s=0;
	for(int i=1;i<=n;i++) cd=cd*10+a[i],s+=a[i];
	if(!hist[cd]) hist[cd]=1,ans=(ans+qpow(p,s))%M;
	for(int i=1;i<=n;i++)
	 for(int j=i;j<=n;j++)
	  for(int k=i;k<=j;k++){
	  	if(op[i*100+j*10+k]) continue;
	  	for(int l=i;l<=j;l++) tmp[l]=a[l],a[l]=k; 
	    op[i*100+j*10+k]=1,dfs(),op[i*100+j*10+k]=0;
	    for(int l=i;l<=j;l++) a[l]=tmp[l]; 
	  }
	   
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&p);
		hist.clear();
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		dfs();
		printf("%lld\n",ans);
	}
	return 0;
}
