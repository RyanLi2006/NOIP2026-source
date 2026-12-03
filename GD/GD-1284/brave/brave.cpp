#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+5;
int n,q,a[MAXN],x[MAXN],t[MAXN],s[MAXN];
int read(){
	int f=1,num=0;
	char ch=getchar();
	if(ch=='-') f=-1;
	while(!('0'<=ch && ch<='9')){
		ch=getchar();
		if(ch=='-') f=-1;
	}
	while('0'<=ch && ch<='9') num=(num<<1)+(num<<3)+ch-'0',ch=getchar();
	return num*f;
}
void solve1(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) x[i]=read();
	x[n+1]=1e17;x[0]=-1e17;	
	while(q--){
		int b=read(),y=read(),r=read();//cin>>b>>y>>r;
		int pos=upper_bound(x+1,x+n+1,y)-x;
		r-=(x[pos]-y);
		int L=pos-1,R=pos;
//		cout<<pos<<' '<<r<<endl;
		if(r<=0){
			if(r==0 && b>=a[pos]) b+=a[pos];
			cout<<b<<" \n"[q==0];continue;
		}
		bool flag=1,d=1;
		int f=2;
		if(b>=a[pos]) b+=a[pos],R=pos+1,r-=(x[pos+1]-x[pos]);
		else d=0,r-=(x[R]-x[L]);
		do{
			f--;
			if((d && R>n) || (!d && L<1)) break;
			flag=0;
			if(d){
				while(b>=a[R] && r>=0 && R<=n) b+=a[R],r-=(x[R+1]-x[R]),R++,flag=1;
				r-=(x[R]-x[L]);
				d=0;
			}
			else{
				while(b>=a[L] && r>=0 && L>=1) b+=a[L],r-=(x[L]-x[L-1]),L--,flag=1;
				r-=(x[R]-x[L]);
				d=1;
			}
//			cout<<L<<' '<<R<<' '<<d<<' '<<r<<' '<<b<<' '<<flag<<endl; 
		}while(flag || f>0);
		cout<<b<<" \n"[q==0];
	}
}
void solve2(){
//	cin>>n>>q;
	n=read(),q=read();
	int sum=0;
	for(int i=1;i<=n;i++) a[i]=read(),t[i]=max(t[i-1],a[i]-sum),sum+=a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++) x[i]=read();
	while(q--){
		int b=read(),y=read(),r=read();//cin>>b>>y>>r;
		int idx=upper_bound(t+1,t+n+1,b)-t-1,idx2=upper_bound(x+1,x+n+1,r+y)-x-1; 
		cout<<(s[min(idx,idx2)]+b)<<" \n"[q==0];
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();//cin>>c>>T;
	while(T--){
		if(15<=c && c<=17) solve2();
		else solve1();
//	solve2();
	}
	return 0;
}
