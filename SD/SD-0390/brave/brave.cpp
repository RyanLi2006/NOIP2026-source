#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
bool Test_MLE_Start;
constexpr int N=6*1e5+10;
bool flg=1,vis[N];
int CID,_=1,T=0,now,wz,n,q,a[N],x[N],sum[N],c[N],maxn[N];
bool Test_MLE_End;
inline int reads(){
	char c=getchar();
	int x=0,f=1;
	while(!isdigit(c)){
		if(c=='-') f=-1;
		c=getchar();
	}while(isdigit(c)){
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}return x*f;
}
inline void files(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
inline void clr(){
//	Don't Forget!
	for(int i=1;i<=n;i++) vis[i]=1,maxn[i]=-2e18,a[i]=c[i]=x[i]=sum[i]=0;flg=1;
}
int finds(int p){
	int L=0,R=n,res=0;
	while(L<=R){
		int mid=(L+R)>>1;
		if(p>=x[mid]) res=mid,L=mid+1;
		else R=mid-1;
	}return res;
}
void finds_R(){
	int frm=finds(wz);
	if(wz>x[frm]) frm++;
	for(int i=frm;i<=n;i++){
		if(!vis[i]) continue;
		if(x[i]-wz>T){
			T=0;
			return;
		}if(now<a[i]){
			T-=(x[i]-wz),wz=x[i];
			return;
		}T-=(x[i]-wz),now+=a[i],vis[i]=0,wz=x[i];
	}if(T) T=0;
	return;
}void finds_L(){
	int frm=finds(wz);
	if(wz==x[frm]) frm--;
	for(int i=frm;i>=1;i--){
		if(!vis[i]) continue;
		if(wz-x[i]>T){
			T=0;
			return;
		}if(now<a[i]){
			T-=(wz-x[i]),wz=x[i];
			return;
		}T-=(wz-x[i]),now+=a[i],vis[i]=0,wz=x[i];
	}if(T) T=0;
	return;
}
int calc(){
	while(T){
		if(flg) finds_R(),flg=0;
		else finds_L(),flg=1;
	}return now;
}
void C(){
	int L=1,R=n,res;
	while(L<=R){
		int mid=(L+R)>>1;
		if(now>=maxn[mid]) res=mid,L=mid+1;
		else R=mid-1;
	}int ans=now+sum[finds(T)];
	if(x[res]<=T) ans=now+sum[res];
	printf("%lld ",ans);
}
signed main(){
//	printf("%lf Mb\n",(&Test_MLE_Start-&Test_MLE_End+1)/1024.0/1024.0);
	files();
	CID=reads(),_=reads();
	while(_--){
		clr();n=reads(),q=reads();
		for(int i=1;i<=n;i++) a[i]=reads(),sum[i]=sum[i-1]+a[i],vis[i]=1;
		for(int i=1;i<=n;i++) x[i]=reads(),c[i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++) maxn[i]=max(maxn[i-1],c[i]);
		while(q--){
			clr();int b,y,r;b=reads(),y=reads(),r=reads();now=b,wz=y,T=r;
			if(15<=CID&&CID<=17) C();
			else printf("%lld ",calc());
		}puts("");
	}return 0;
}
/*
15 1
5 1
1 5 2 1 1
1 2 3 4 5
1 0 3
*/
