#include <iostream>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	if(ch=='-'){f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
const int N=5e5+10;
struct node{
	int a,x;
}rs[N];
int n,q;
void solve(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) rs[i].a=read();
	for(int i=1;i<=n;i++) rs[i].x=read();
	while(q--){
		int b=read(),y=read(),r=read();
		int t=r,now=y;
		bool b1=1,b2=1;
		int ans=b,fw=0;
		if(rs[1].x-now>r){cout<<b<<' ';continue;}
		int L=1,R=n,mid;
		while(R-L>1){
			mid=(L+R)>>1;
			if(rs[mid].x<y) L=mid+1;
			else R=mid;
		}
		for(int i=L;i<=n;i++){
			if(rs[i].x<now) continue;
			fw=i;
			if(t>=rs[i].x-now){
				t-=rs[i].x-now;
				now=rs[i].x;
				if(ans>=rs[i].a) ans+=rs[i].a;
				else{b2=0;break;}
			}else{b1=0;break;}
		}
		if(!b1 || b2){cout<<ans<<' ';continue;}
		for(int i=fw-1;i>=1;i--){
			if(t>=now-rs[i].x){
				t-=now-rs[i].x;
				now=rs[i].x;
				if(ans>=rs[i].a) ans+=rs[i].a;
				else break;
			}else break;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
	return ;
}
int bv[N],pre[N];
void solveA(){
	n=read(),q=read();
	for(int i=1;i<=n;i++) rs[i].a=read();
	for(int i=1;i<=n;i++) rs[i].x=read();
	pre[0]=0,bv[0]=0;
	for(int i=1;i<=n;i++) pre[i]=pre[i-1]+rs[i].a;
	for(int i=1;i<=n;i++) bv[i]=max(rs[i].a-pre[i-1],bv[i-1]);
	while(q--){
		int b=read(),y=read(),r=read();
		if(rs[1].x-y>r || rs[1].a>b){cout<<b<<' ';continue;} 
		int L=0,R=n,mid;
		while(R-L>1){
			mid=(L+R)>>1;
			if(rs[mid].x-y<=r) L=mid;
			else R=mid-1;
		}
		int t1=R;
		L=0,R=n;
		while(R-L>1){
			mid=(L+R)>>1;
			if(bv[mid]<=b) L=mid;
			else R=mid-1;
		}
		int t2=R;
//		cout<<t1<<' '<<t2<<'\n';
		cout<<b+pre[min(t1,t2)]<<' ';
	}
	return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read();
	int T=read();
	while(T--){
		if(c>=15&&c<=17){solveA();continue;}
		solve();
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
