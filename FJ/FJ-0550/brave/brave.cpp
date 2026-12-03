#include<bits/stdc++.h>
using ll=long long;
using namespace std;
template <typename T>
inline void read(T &sss){
	sss=0;char ccc=getchar();bool ooo=1;
	for(;!isdigit(ccc);ccc=getchar())
		if(ccc=='-') ooo=0;
	for(;isdigit(ccc);ccc=getchar())
		sss=sss*10+ccc-'0';
	sss=ooo? sss:-sss;
	return ;
}
const int N=5e5+10,L=30;
int n,q,id,t;
int lo[N],x[N],a[N];
ll sum[N],tl[N][L],tr[N][L];
void RMQ(){
	for(int i=1;i<=n;i++)
		tl[i][0]=a[i]+sum[i];
	for(int j=1;j<=lo[n];j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			tl[i][j]=max(tl[i][j-1],tl[i+(1<<j-1)][j-1]);
	for(int i=1;i<=n;i++)
		tr[i][0]=a[i]-sum[i-1];
	for(int j=1;j<=lo[n];j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			tr[i][j]=max(tr[i][j-1],tr[i+(1<<j-1)][j-1]);
}
ll ML(int l,int r){
	int len=lo[r-l+1];
	return max(tl[l][len],tl[r-(1<<len)+1][len]);
}
ll MR(int l,int r){
	int len=lo[r-l+1];
	return max(tr[l][len],tr[r-(1<<len)+1][len]);
}
struct xx{
	int y,i;
	ll t,w;
}p[N];
ll ans[N];
bool X(xx a,xx b){
	return a.y<b.y;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	read(id),read(t);
	int e5=5e5;
	lo[0]=-1;
	for(int i=1;i<=e5;i++)
		lo[i]=lo[i/2]+1;
	while(t--){
	//----------------------------------
	read(n),read(q);
	for(int i=1;i<=n;i++){
		read(a[i]);
		sum[i]=sum[i-1]+a[i];}
	a[0]=a[n+1]=0;
	sum[n+1]=sum[n];
	x[0]=-1e9-7,x[n+1]=1e9+7;
	RMQ();
	for(int i=1;i<=n;i++)
		read(x[i]);
	for(int i=1;i<=q;i++){
		read(p[i].w),read(p[i].y),read(p[i].t);
		p[i].i=i;}
	sort(p+1,p+q+1,X);
	int i=1;
	for(int top=1;top<=q;top++){
		while(!(x[i-1]<=p[top].y&&p[top].y<=x[i])&&i<=n)
			i++;
		if(i==n+1){
			ans[p[top].i]=p[top].w;
			continue;}
		ll st=0;
		int l=i,r=i-1,y=p[top].y;
		for(int j=1;;j++)
	//---------------r------------------
			if(j%2==1){
			int sl=r+1,sr=n,s=r;
			while(sl<=sr){
				int mid=(sl+sr)>>1;
				if(p[top].w-sum[l-1]>=MR(i,mid)){
					sl=mid+1;
					s=mid;}
				else sr=mid-1;}
			if(s==r&&j!=1)
				break;
			if(st+x[s+1]-y>=p[top].t){
				sl=r+1,sr=s,s=r;
				while(sl<=sr){
					int mid=(sl+sr)>>1;
					if(st+x[mid]-y<=p[top].t){
						sl=mid+1;
						s=mid;}
					else sr=mid-1;}
				r=s;
				break;}
			r=s;
			if(r==n)
				break;
			st+=x[r+1]-y;
			y=x[r+1];}
	//---------------l------------------
			else{
			int sl=1,sr=l-1,s=l;
			while(sl<=sr){
				int mid=(sl+sr)>>1;
				if(p[top].w+sum[r]>=ML(mid,i-1)){
					sr=mid-1;
					s=mid;}
				else sl=mid+1;}
			if(s==l)
				break;
			if(st+y-x[s-1]>=p[top].t){
				sl=s,sr=l-1,s=l;
				while(sl<=sr){
					int mid=(sl+sr)>>1;
					if(st+y-x[mid]<=p[top].t){
						sr=mid-1;
						s=mid;}
					else sl=mid+1;}
				l=s;
				break;}
			l=s;
			if(l==1)
				break;
			st+=y-x[l-1];
			y=x[l-1];}
	//--------------ans-----------------
		ans[p[top].i]=p[top].w+sum[r]-sum[l-1];
	}
	for(int i=1;i<=q;i++)
		printf("%lld ",ans[i]);
	printf("\n");
	//----------------------------------
	}
	return 0;
}
