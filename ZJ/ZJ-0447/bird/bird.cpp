#include<bits/stdc++.h>
#define int long long
#define rep(i,x,y) for(int i=x;i<=y;++i)
#define dep(i,x,y) for(int i=x;i>=y;--i)
#define endl '\n'
#define N 5005
#define mod 1000000007
using namespace std;
inline int read(){
	int ot=0,sgn=0,ch=getchar();
	while(!isdigit(ch))sgn|=ch=='-',ch=getchar();
	while(isdigit(ch))ot=ot*10+ch-'0',ch=getchar();
	return sgn?-ot:ot;
}
int c,t;
int n,p,a[N],ans,q[N];
inline int qpow(int di,int fang){
	int ret=1;
	while(fang!=0){
		if(fang&1)ret=ret*di%mod;
		di=di*di%mod;
		fang>>=1;
	}
	return ret;
}
inline void dfs(int x,int tot){
	if(x>n){
		bool flag=true;
		rep(i,1,n)
			if(q[i]>i)
				rep(j,1,n)
					if(q[j]==i&&abs(i-j)>=1)
						{flag=false;break;}
		if(flag){
			ans+=qpow(p,tot);
//			rep(i,1,n)cout<<q[i]<<' ';
//			cout<<endl;
		}
		return ;
	}
	if(a[x]==0)rep(i,0,n)q[x]=i,dfs(x+1,tot+i);
	else rep(i,1,n)q[x]=i,dfs(x+1,tot+i);
}
inline void Main(){
	n=read();p=read();ans=0;
	rep(i,1,n)a[i]=read();
	dfs(1,0);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();t=read();
	while(t--)Main();
	return 0;
}

