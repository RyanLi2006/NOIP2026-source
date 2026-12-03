#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,inf=0x3f3f3f3f3f3f3f3f;
int n,q,maxh;
ll sum[N],a[N],minn1[N][20],maxn2[N][20],p[N],pp[N];
void solve(){
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]); sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&p[i]); pp[n-i+1]=p[i];
	}
	for(int i=1;i<=n;i++) minn1[i][0]=sum[i-1]-a[i],maxn2[i][0]=sum[i]+a[i];
	p[n+1]=pp[0]=inf; pp[n+1]=p[0]=-inf; maxh=__lg(n);
	sum[0]=sum[n+1]=0;
	for(int j=1;j<=maxh;j++){
		for(int i=1;i<=n;i++) minn1[i][j]=min(minn1[i][j-1],minn1[min(i+(1<<j-1),n)][j-1]);
	}
	for(int j=1;j<=maxh;j++){
		for(int i=1;i<=n;i++) maxn2[i][j]=max(maxn2[i][j-1],maxn2[max(i-(1<<j-1),1)][j-1]);
	}
	while(q--){
		ll b,y,t; scanf("%lld%lld%lld",&b,&y,&t);
		int r=lower_bound(p+1,p+1+n,y)-p,l=r-1,op=1,flag=1;//l左边第一个到不了的，r右边第一个到不了的,现在在y,往左走还是往右走 （1右0左） 
		while(1){
			if(op==1){
				if(r==n+1) break;
				t-=(p[r]-y); if(t<0) break;
				if(b<a[r]){
					if(flag==0) break;
					y=p[r]; flag=0; op=0; continue;
				}
				b+=a[r]; int maxr=r;//最远能到的 
				if(t==0) break;
				for(int i=maxh;i>=0;i--){
					if(maxr+(1<<i)>n) continue;
					if(minn1[maxr+1][i]>=sum[r]-b) maxr+=(1<<i); 
				}
				if(t-(p[maxr+1]-p[r])<0){
					int it=upper_bound(p+1,p+1+n,t+p[r])-p;
					b+=sum[it-1]-sum[r]; break;
				}
				t-=p[maxr+1]-p[r]; b+=sum[maxr]-sum[r];
				if(maxr==n) break; 
				r=maxr+1; y=p[r]; op=0;
			}else{
				if(l==0) break;
				t-=(y-p[l]); if(t<0) break;
				if(b<a[l]) break; b+=a[l]; int minl=l;//最前能到的 
				if(t==0) break;
				for(int i=maxh;i>=0;i--){
					if(minl-(1<<i)<1) continue;
					if(maxn2[minl-1][i]<=sum[l-1]+b) minl-=(1<<i);
				}
				if(t-(p[l]-p[minl-1])<0){
					int it=upper_bound(pp+1,pp+1+n,p[l]-t,greater<ll>())-pp; it=n-it+1;
					b+=sum[l-1]-sum[it]; break;
				}
				t-=(p[l]-p[minl-1]); b+=sum[l-1]-sum[minl-1];
				if(minl==1) break;
				l=minl-1; y=p[l]; op=1;
			}	
		}
		cout<<b;
		if(q==0) cout<<'\n';
		else cout<<' ';
	} 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
} 
//漆黑的墨镜里看不到二泉的月影有多么朦胧
//只记得少年时练习着二胡时琴弦勒出了血红
//vae振作起来啊 
//怎么T3T4暴力也打不出来啊
//应该是最后一场了，不知道省选去不去
//不知道说什么
//可是下一个画面里他就走在街头贩卖着他的童梦
//退役选手再打感觉很松弛啊
//不要再拿一年三等奖了
//是不是会后悔学OI
//沿途点亮他命运的灯笼
//二泉映月，他才不管红与不红~ 
