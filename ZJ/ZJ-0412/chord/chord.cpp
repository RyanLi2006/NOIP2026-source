#include<bits/stdc++.h>
using namespace std;
int a[1000005];
bool vis[1000050];
int b[1000005];
int m;
long long ax,by;
int nt;
int M;
int t;
long long minn;
void st(){
	t=0;
	M=1e6+5;
	vis[1]=1;
	vis[2]=0;
	vis[0]=1;
	for(int i=1;i<=M;i++){
		if(vis[i]==1)continue;
		for(int j=i*2;j<=M;j+=i){
			vis[j]=1;
		}
		a[++t]=i;
	}
}
void fj(long long x){
	for(int i=1;i<=t;i++){
		if(a[i]>x)break;
		if(x%a[i]==0){
			while(x%a[i]==0){
				b[++nt]=a[i];
				x/=a[i];
			}
		}
	}
	if(x!=0){
		b[++nt]=x;
	}
}
void dfs(int nw,long long c){
	if(nw==nt+1){
		long long d=(1ll*ax/c);
		if(ax%c!=0)d++;
		minn=min(d*(d*c-ax+by),minn);
		return;
	}
	dfs(nw+1,c);
	dfs(nw+1,c*b[nw]);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	st();
	int c,T;
	scanf("%d%d",&c,&T);
//	cin>>c>>T;
	while(T--){
		nt=0;
		memset(b,0,sizeof b);
		scanf("%lld%lld",&ax,&by);
//		cin>>ax>>by;
		minn=ax*by;
		if(ax<by)swap(ax,by);
		long long c=ax-by;
		if(c==0){
			cout<<ax<<endl;
			continue;
		}
		fj(c);
		dfs(1,1);
		cout<<minn<<endl;
	}
	return 0;
}