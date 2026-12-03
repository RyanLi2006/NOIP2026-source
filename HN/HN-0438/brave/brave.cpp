#include<bits/stdc++.h>
#define int long long
#define Max(x,y) (x>y?x:y)
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N],f1[N][20],f2[N][20];
int lg[N],pre[N],suf[N];
inline int read(){
	int x=0,f=1;
	char c=getchar_unlocked();
	while(!('0'<=c&&c<='9')){
		if(c=='-')f=-1;
		c=getchar_unlocked();
	}
	while('0'<=c&&c<='9'){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar_unlocked();
	}
	return x*f;
}
inline void out(int x){
	if(x<0)putchar_unlocked('-'),x=-x;
	if(x>9)out(x/10),x%=10;
	putchar_unlocked(char(x+'0'));
}
void init(){
	for(int i=1;i<=n;i++){
		f1[i][0]=a[i]-suf[i+1];
	}
	for(int i=1;i<=n;i++){
		f2[i][0]=a[i]-pre[i-1];
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f1[i][j]=Max(f1[i][j-1],f1[i+(1<<(j-1))][j-1]);
			f2[i][j]=Max(f2[i][j-1],f2[i+(1<<(j-1))][j-1]);
		}
	}
}
inline int get1(int l,int r){
	int j=lg[r-l+1];
	return Max(f1[l][j],f1[r-(1<<j)+1][j]);
}
inline int get2(int l,int r){
	int j=lg[r-l+1];
	return Max(f2[l][j],f2[r-(1<<j)+1][j]);
}
int getr(int y,int &ppp,int &t,int &b){
	int l=y-1,r=n+1;
	int A=t+ppp,B=b-pre[y-1];
	while(l+1<r){
		int mid=(l+r)/2;
		if(-(-x[mid])<=t&&get2(y,mid)+pre[y-1]<=b)l=mid;
		else r=mid;
	}
	t=Max(0ll,t+(ppp-x[r]));
	ppp=x[r];
	b+=pre[l]-pre[y-1];
	// cout<<pre[l]<<" "<<l<<" "<<y-1<<"\n";
	return r;
}
int getl(int y,int &ppp,int &t,int &b){
	int l=0,r=y+1;
	int A=t-ppp,B=b-suf[y+1];
	while(l+1<r){
		int mid=(l+r)/2;
		if((-x[mid])<=A&&get1(mid,y)<=B)r=mid;
		else l=mid;
	}
	t=Max(0ll,t-(ppp-x[l]));
	ppp=x[l];
	b+=suf[r]-suf[y+1];
	// cout<<y+1<<" "<<suf[y+1]<<" ";
	// cout<<pre[l]<<" "<<l<<" "<<y-1<<"\n";
	return l;
}
void work(int b,int y,int t){
	int l=0,r=n+1;
	while(l+1<r){
		int mid=(l+r)/2;
		if(x[mid]<=y)l=mid;
		else r=mid;
	}
	int L=l,R=r,pos=y;
	// int cnt=0;
	while((L>=1||R<=n)&&t>0){
		int ll=L,rr=R;
		R=getr(R,pos,t,b);
		if(L<1||R>n||t<=0)break;
		L=getl(L,pos,t,b);
		// cnt++;
		if(L<1||R>n||t<=0)break;
		if(ll==L&&rr==R)break;
	}
	out(b);
	putchar(' ');
}
	int cs=0;
void _main(){
	n=read(),q=read();
	int mi=0;
	suf[n+1]=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		pre[i]=pre[i-1]+a[i];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--){

		suf[i]=suf[i+1]+a[i];
	}
	init();
	for(int i=1;i<=n;i++){
		x[i]=read();
		// mi=min(mi,x[i]);
	}
	// for(int i=1;i<=n;i++){
	// 	// x[i]-=mi;
	// }
	while(q--){	
		int b=read(),y=read(),r=read();
		// y-=mi;
		work(b,y,r);
	}
	puts("");
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	lg[0]=-1;
	for(int i=1;i<=N-5;i++)lg[i]=lg[i/2]+1;
	int c=read(),T=read();
	while(T--)_main();
	return 0;
}