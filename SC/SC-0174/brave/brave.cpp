#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	char c=getchar();
	ll ret=0,f=1;
	while(!((c<='9'&&c>='0')||c=='-'))c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c<='9'&&c>='0'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret*f;
}
int c[20];
void print(ll x){
	c[0]=0;
	while(x){
		c[++c[0]]=x%10;
		x/=10;
	}
	if(c[0]==0) c[0]++;
	for(int i=c[0];i>=1;i--)
		putchar('0'+c[i]);
}
const int N=5e5+50;
int n,p[N],slon[N],pew2[25];
ll a[N],sum[N],stl[N][20],str[N][20];
ll getlma(int l,int r){
	int lon=slon[r-l+1];
	return max(stl[l][lon],stl[r-pew2[lon]+1][lon]);
}
ll getrma(int l,int r){
	int lon=slon[r-l+1];
	return max(str[l][lon],str[r-pew2[lon]+1][lon]);
}
int getplace(int xp){
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(p[mid]<xp) l=mid+1;
		else r=mid-1,ans=mid;
	}
	return ans;
}// 右侧first 
int getrtop(int xr,ll xa){
	int l=xr,r=n,mid,ans=xr-1;
	while(l<=r){
		mid=(l+r)>>1;
		if(getlma(xr,mid)<=xa-sum[xr-1])
			ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}// 右侧可以吃的first 不管t 

int getltop(int xl,ll xa){
	int l=1,r=xl,mid,ans=xl+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(getrma(mid,xl)<=xa-(sum[n]-sum[xl]))
			ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}// 左侧可以吃的first 不管t 

int getr(int xp,ll xt){
	int l=1,r=n,mid,ans=0;
	while(l<=r){
		mid=(l+r)>>1;
		if(p[mid]-p[xp]<=xt) l=mid+1,ans=mid;
		else r=mid-1;
	}
	return ans;
}// xt 右侧可达 
int getl(int xp,ll xt){
	int l=1,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(p[xp]-p[mid]<=xt) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}// xt 右侧可达 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++) slon[i]=slon[i>>1]+1;
	for(int i=0;i<=20;i++) pew2[i]=(1<<i);
	int cid=read(),T=read();
	while(T--){
		int q;
		n=read();q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		
		sum[n+1]=1e18+5;
		for(int i=1;i<=n;i++)
			stl[i][0]=a[i]-sum[i-1],
			str[i][0]=a[i]-(sum[n]-sum[i]);
		for(int lon=1;(1<<lon)<=n;lon++)
			for(int i=1;i+pew2[lon]-1<=n;i++)
				stl[i][lon]=max(stl[i][lon-1],
					stl[i+(pew2[lon-1])][lon-1]),
				str[i][lon]=max(str[i][lon-1],
					str[i+(pew2[lon-1])][lon-1]);
		for(int i=1;i<=n;i++)p[i]=read();
		while(q--){
			ll xa,xt;int xp;
			xa=read();xp=read();xt=read();
			int l=1,r=n,to,now=0;
			p[0]=xp;r=getplace(xp);l=r-1;
		//	printf("start:%d %d %d\n",p[now],l,r);
			if(r==n+1){
			//	printf("%lld ",xa);
				print(xa);putchar(' ');
				continue;
			}
			int tag;
			while(1){
				tag=0;
				to=getrtop(r,xa);
				if(to==r-1) tag=1;
				if(p[to]-p[now]>=xt){
					xa+=max(0ll,sum[getr(now,xt)]-sum[r-1]);break;}
				if(to==n){
					xa+=(sum[n]-sum[r-1]);break;}
				xt-=p[to+1]-p[now];
				xa+=sum[to]-sum[r-1];
				now=to+1;r=to+1;
			//	printf("right %d %d %d %d %d\n",xa,xt,p[now],l,r);
				
				to=getltop(l,xa);
				if(tag==1&&to==l+1) break;
				if(p[now]-p[to]>=xt){
					xa+=max(0ll,sum[l]-sum[getl(now,xt)-1]);break;}
				if(to==1){
					xa+=(sum[l]-sum[0]);break;}
				xt-=p[now]-p[to-1];
				xa+=sum[l]-sum[to-1];
				now=to-1;l=to-1;
			//	printf("left %d %d %d %d %d\n",xa,xt,p[now],l,r);
			}
		//	printf("%lld ",xa);
			print(xa);putchar(' ');
		}
		putchar('\n');
	//	printf("\n");
	}
	return 0;
}