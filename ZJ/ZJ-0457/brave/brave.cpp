#include<bits/stdc++.h>
#define ll long long
#define gc getchar()
#define pc(x) putchar(x)

using namespace std;

const int N=5e5+100;
const int inf=0x3f3f3f3f;

ll c,t,n,q;
ll rt,lt;
ll a[N],x[N],rx[N];
bool vis[N];
ll f[N][20],sum[N],lg[N];
ll rf[N][20],rsum[N];
ll solve1(ll,ll,ll);
ll solve2(ll,ll,ll);

inline ll read(){
	ll x=0,f=1;char ch=gc;
	while(!isdigit(ch)) {if(ch=='-') f=-1;ch=gc;}
	while(isdigit(ch)) {x=(x<<3)+(x<<1)+(ch^48);ch=gc;}
	return x*f;
}

inline void write(ll x){
	if(x<0) pc('-'),x=-x;
	if(x>9) write(x/10);
	pc(x%10+48);
}

inline void init(){
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n;i++) rsum[i]=rsum[i-1]+a[n-i+1];//,cout<<rsum[i]<<" ";cout<<endl;
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];//,cout<<sum[i]<<" ";
	for(int i=1;i<=n;i++) f[i][0]=a[i];
	for(int i=1;i<=n;i++) rf[i][0]=a[n-i+1];
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n;i++) if(i+(1<<j)<=n){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]-(sum[i+(1<<(j-1))-1]-sum[i-1]));
		}
	}
	for(int j=1;j<=lg[n];j++){
		for(int i=1;i<=n;i++) if(i+(1<<j)<=n){
			rf[i][j]=max(rf[i][j-1],rf[i+(1<<(j-1))][j-1]-(rsum[i+(1<<(j-1))-1]-rsum[i-1]));
		}
	}
//	for(int i=1;i<=n;i++) cout<<sum[i]<<" ";cout<<endl;
//	for(int j=0;j<20;j++){
//		for(int i=1;i<=n;i++){
//			cout<<f[i][j]<<" ";
//		}
//		cout<<endl;
//	}
}//O(n+n+nlogn)->O(nlogn)

ll solve1(ll b,ll pos,ll r){
	if(r<0) return b;
//	printf("solve1:%lld %lld %lld\n",b,pos,r);
	for(int j=lg[n-pos+1];r&&j>=0&&pos<=n;j--) if(b>=f[pos][j]&&r>=x[pos+(1<<j)]-x[pos]){
		if(pos+(1<<j)>n) continue;
		r-=x[pos+(1<<j)]-x[pos];
		b+=sum[pos+(1<<j)-1]-sum[pos-1];
		pos+=(1<<j);
//		printf("solve1:%lld %lld %lld\n",b,pos,r);
	}
	if(pos>n) return b;
	if(r==0) return b>=a[pos]?b+a[pos]:b;
	if(b>=a[pos]){
		b+=a[pos];
		if(pos==n) return b;
		if(r<x[pos+1]-x[pos]) return b;
		else{
			if(r==x[pos+1]-x[pos]){
				if(b>=a[pos]) return b+a[pos];
				else return b;
			}
			else{
				r-=x[pos+1]-x[pos];
				pos++;
			}
		}
	}
	if(r!=0){
		rt=pos;
		if(x[rt]-x[lt]>r){
			return b;
		}
		else{
			if(x[rt]-x[lt]==r){
				if(b>=a[lt]) return b+a[lt];
				else return b;
			}
			else{
				vis[rt]=true;
				if(vis[lt]&&b<a[lt]) return b;
				return solve2(b,n-lt+1,r-(x[rt]-x[lt]));
			}
		}
	}
	return 0;
}

ll solve2(ll b,ll pos,ll r){
	if(r<0) return b;
//	printf("solve2:%lld %lld %lld\n",b,pos,r);
	for(int j=lg[n-pos+1];r&&j>=0&&pos<=n;j--) if(b>=rf[pos][j]&&r>=rx[pos+(1<<j)]-rx[pos]){
		if(pos+(1<<j)>n) continue;
		r-=rx[pos+(1<<j)]-rx[pos];
//		cout<<r<<" "<<pos<<" "<<j<<endl;
		b+=rsum[pos+(1<<j)-1]-rsum[pos-1];
		pos+=(1<<j);
//		printf("solve2:%lld %lld %lld\n",b,pos,r);
	}
	if(pos>n) return b;
	if(r==0) return b>=a[n-pos+1]?b+a[n-pos+1]:b;
	if(b>=a[n-pos+1]){
		b+=a[n-pos+1];
		if(pos==n) return b;
		if(r<rx[pos+1]-rx[pos]) return b;
		else{
			if(r==rx[pos+1]-rx[pos]){
				if(b>=a[n-pos+1]) return b+a[n-pos+1];
				else return b;
			}
			else{
				r-=rx[pos+1]-rx[pos];
				pos++;
			}
		}
	}
	if(r!=0){
		lt=n-pos+1;
		if(x[rt]-x[lt]>r){
			return b;
		}
		else{
			if(x[rt]-x[lt]==r){
				if(b>=a[rt]) return b+a[rt];
				else return b;
			}
			else{
				vis[lt]=true;
				if(vis[rt]&&b<a[rt]) return b;
//				cout<<"2r2893ut9r823j4"<<endl;
				return solve1(b,rt,r-(x[rt]-x[lt]));
			}
		}
	}
	return 0;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	lg[1]=0;
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++) a[i]=read();
		for(int i=1;i<=n;i++) x[i]=read(),rx[n-i+1]=-x[i];
		init();
		for(ll b,y,r,i=1;i<=q;i++){
			b=read(),y=read(),r=read();
			rt=lower_bound(x+1,x+n+1,y)-x;
			lt=n-(lower_bound(rx+1,rx+n+1,-y)-rx)+1;
		//	cout<<n-lt+1<<endl;
		//	cout<<lt<<" "<<rt<<" ";
			write(solve1(b,rt,r-(x[rt]-y)));
			if(i!=q) pc(' ');
		}
		if(t) pc('\n');
	}
	fclose(stdin);
	fclose(stdout);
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
/*
0 1
10 0
1 9 999 9 999 999999 5 1 0 999999999999999999
1 2 3 4 5 6 7 8 9 10
*/