#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long read(){
	long long x=0;
	bool f=0;
	char c=getchar();
	while(!isdigit(c)) f|=(c=='-'),c=getchar();
	while(isdigit(c)){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return f?-x:x; 
}
int t,n,q,Log[N];
long long a[N],x[N],sum[N];
long long ms[21][N],mn[21][N];
void print(long long x){
	char a[25];
	int cnt=0;
	while(x){
		a[++cnt]=x%10|48;
		x/=10;
	}
	for(int i=cnt;i>=1;--i) putchar(a[i]);
	putchar(' ');
}
int erfen(long long xx){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>xx) r=mid-1,ans=mid;
		else l=mid+1;
	}
	return ans;
}
long long query1(int l,int r){
	int len=r-l+1;
	int x=Log[len];
//	cout<<l<<" "<<x<<" "<<l+len-(1<<x)<<" "<<x<<"  ";
	return max(ms[x][l],ms[x][l+len-(1<<x)]);
}
long long query2(int l,int r){
	int len=r-l+1;
	int x=Log[len];
	return max(mn[x][l],mn[x][l+len-(1<<x)]);
}
int erfen1(int l,long long z){
	int r=n,ans=l;
	int xx=l;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]-x[xx]>z) r=mid-1;
		else ans=mid,l=mid+1;
	}
	return ans;
}
int erfen2(int r,long long z){
	int l=1,ans=r;
	int xx=r;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[xx]-x[mid]>z)  l=mid+1;
		else r=mid-1,ans=mid;
	}
	return ans;
}
long long solve(long long bb,long long y,long long r){
	int i=erfen(r)-1;
	long long val=bb;
	int ll=i,rr=i+1;
	bool flag=true;
	long long xx=r,zy=r;
	x[0]=zy;
	x[n+1]=zy;
	while(flag){
		int l=rr,r=n,ans=rr-1;
		flag=false;
		while(l<=r){
			int mid=(l+r)>>1;
//			cout<<mid<<" "<<val-sum[rr-1]<<" "<<query1(rr,mid)<<" ";
			if(val-sum[rr-1]>=query1(rr,mid))ans=mid,l=mid+1,flag=true;
			else r=mid-1;
		}
//		cout<<"   ||   ";
//		cout<<i<<" "<<ll<<" "<<rr<<" "<<ans<<" "<<val<<" "<<endl;
		if(x[min(ans+1,n)]-xx<=y){
			y-=(x[ans+1]-xx);
			val+=sum[ans]-sum[rr-1];
			rr=ans+1;
			xx=x[rr];
			if(ans==n) break;
		}
		else{
			if(xx==zy) y+=(zy-x[i]);
//			cout<<y<<endl;
			int x=erfen1(ll,y);
			if(x<rr) break;
			val+=sum[x]-sum[rr-1];
			break;
		}
		l=1,r=ll;ans=ll+1;
		while(l<=r){
			int mid=(l+r)>>1;
			if(val+sum[ll]>=query2(mid,ll)) ans=mid,r=mid-1,flag=true;
			else l=mid+1;
		}
		if(xx-x[max(ans-1,1)]<=y){
			y-=(xx-x[ans-1]);
			val+=sum[ll]-sum[ans-1];
			ll=ans-1;
			xx=x[ll];
			if(ans==1) break;
		}
		else{
			if(xx==zy) y+=(x[rr]-zy);
			int x=erfen2(rr,y);
			if(ll<x) break;
			val+=sum[ll]-sum[x-1];
			break;
		}
	}
	return val;
}
void build1(){
	for(int i=1;i<=19;++i){
		for(int j=1;j<=n;++j) ms[i][j]=-1e18;
	}
	for(int i=1;i<=n;++i) ms[0][i]=a[i]-sum[i-1];
	for(int i=1;i<=19;++i){
		int len=1<<(i-1);
		for(int j=1;j<=n&&j+len-1<=n;++j) ms[i][j]=max(ms[i-1][j],ms[i-1][min(j+len,n-len+1)]);
	}
}
void build2(){
	for(int i=1;i<=19;++i){
		for(int j=1;j<=n;++j) mn[i][j]=-1e18;
	}
	for(int i=1;i<=n;++i) mn[0][i]=a[i]+sum[i];
	for(int i=1;i<=19;++i){
		int len=1<<(i-1);
		for(int j=1;j<=n&&j+len-1<=n;++j) mn[i][j]=max(mn[i-1][j],mn[i-1][min(j+len,n-len+1)]);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Log[2]=1;
	for(int i=3;i<=N-5;++i) Log[i]=Log[i>>1]+1;
	t=read(),t=read();
	while(t--){
		n=read(),q=read();
		a[0]=sum[0]=0;
		for(int i=1;i<=n;++i){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		build1();
		build2();
		for(int i=1;i<=n;++i) x[i]=read();
		while(q--){
			long long b=read(),y=read(),r=read();
			print(solve(b,r,y));
		}
		puts("");
	}
	return 0;
}
