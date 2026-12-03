#include<bits/stdc++.h>
using namespace std;
#define F(i,s,e) for(int i=s;i<=e;i++)
using ll = long long;
const int N = 2005,M = 2e5+10;
ll rd(){
	ll n=0,f=1;char c=getchar();
	while(c<'0'||c>'9') {if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9') n=n*10+c-'0',c=getchar();
	return n*f;
}
struct sol1{
	ll a[N],x[N];
	
	void solve1(){
		int n=rd(),q=rd();
		x[0]=-1e18,x[n+1]=1e18;
		F(i,1,n) a[i]=rd();
		F(i,1,n) x[i]=rd();
		F(i,1,q){
			ll b=rd(),y=rd(),r=rd();
			int now=upper_bound(x+1,x+1+n,y)-x;
			if(now==n+1){if(i!=q)cout<<b<<' ';else cout<<b;continue;}
			int d=1,l=now-1,rr=now;r-=x[now]-y;
//			cout<<now<<'\n';
			while(r>=0&&(b>=a[rr]||b>=a[l])){
//				cout<<r<<' '<<d<<' '<<l<<' '<<rr<<' '<<b<<'\n';
				if(b>=a[now]){
					b+=a[now];
					if(d==1) r-=x[now+1]-x[now],++rr,++now;
					else r-=x[now]-x[now-1],--l,--now;
					if(!l&&d==-1) break;
					if(rr>n) break;
				}else{
					r-=x[rr]-x[l];
					d=-d;if(now==l) now=rr;else now=l;
				}
			}
			if(i!=q)cout<<b<<' ';
			else cout<<b;
		}
		cout<<'\n';
	}
}s1;
struct sol2{
	ll a[M],x[M],s[M];
	void solve2(){
		int n=rd(),q=rd();
		x[0]=-1e18,x[n+1]=1e18;
		F(i,1,n) a[i]=rd();
		F(i,1,n) x[i]=rd();
		F(i,1,n) s[i]=s[i-1]+a[i];
		F(i,1,q){
			ll b=rd(),y=rd(),r=rd();
			int now=upper_bound(x+1,x+1+n,y)-x;
			if(now==n+1){if(i!=q)cout<<b<<' ';else cout<<b;continue;}
			int d=1,l=now-1,rr=now;r-=x[now]-y;
//			cout<<now<<'\n';
			while(r>=0&&(b>=a[rr]||b>=a[l])){
//				cout<<r<<' '<<d<<' '<<l<<' '<<rr<<' '<<b<<'\n';
				if(b>=30){
					if(d==1){
						int L=rr,R=n;
						while(L<R){
							int M=L+R+1>>1;
							if(x[M]-x[rr]<=r) L=M;
							else R=M-1;
						}
						b+=s[L]-s[rr-1];
						break;
					}else{
						int L=1,R=l;
						while(L<R){
							int M=L+R>>1;
							if(x[l]-x[M]<=r) R=M;
							else L=M+1;
						}
						b+=s[l]-s[L-1];
						break;
					}
				}
				if(b>=a[now]){
					b+=a[now];
					if(d==1) r-=x[now+1]-x[now],++rr,++now;
					else r-=x[now]-x[now-1],--l,--now;
					if(!l&&d==-1) break;
					if(rr>n) break;
				}else{
					r-=x[rr]-x[l];
					d=-d;if(now==l) now=rr;else now=l;
				}
			}
			if(i!=q)cout<<b<<' ';
			else cout<<b;
		}
		cout<<'\n';
	}
}s2;
struct sol3{
	ll a[M],x[M],s[M],m[M];
	void solve3(){
		int n=rd(),q=rd();
		x[0]=-1e18,x[n+1]=1e18;
		s[0]=0;
		F(i,1,n) a[i]=rd();
		F(i,1,n) x[i]=rd();
		F(i,1,n) s[i]=s[i-1]+a[i];
		F(i,1,n) m[i]=max(m[i-1],a[i]-s[i-1]);
//		F(i,1,n) cout<<s[i]<<' '<<m[i]<<'\n';
		F(i,1,q){
			ll b=rd(),y=rd(),r=rd();
//			r-=x[1]-y;
			int L=0,R=n;
			while(L<R){
				int M=L+R+1>>1;
//				cout<<L<<' '<<R<<' '<<M<<'\n';
//				cout<<m[M]<<' '<<x[M]<<'\n';
				if(m[M]<=b&&x[M]-y<=r) L=M;
				else R=M-1;
			}
//			cout<<L<<'\n';
			if(i!=q)cout<<s[L]+b<<' ';else cout<<s[L]+b;
			
		}
		cout<<'\n';
	}
}s3;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);	
//	cout.tie(0)->sync_with_stdio(0);
	int c=rd(),t=rd();
	if(c<=9) while(t--) s1.solve1();
	else if(c<=12) while(t--) s2.solve2();
	else while(t--) s3.solve3();
	return 0;
}
/*
16 1
4 4
1 2 3 4
1 2 3 4
1 0 1

*/
