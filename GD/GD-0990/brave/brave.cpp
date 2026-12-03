#include<bits/stdc++.h>

#define int long long 
#define rep(x,qaq,qwq) for(int (x)=(qaq);(x)<=(qwq);++x)
#define per(x,qaq,qwq) for(int (x)=(qaq);(x)>=(qwq);--x)
const int N=5e5+3;
int n,q;
int a[N],s[N],xt[N];
void solve(){
	std::cin>>n>>q;
	rep(i,1,n) std::cin>>a[i];
	rep(i,1,n) std::cin>>xt[i];
	while(q--){
		int l,t,p,op=1,cnt=0,mx=0;
		std::cin>>t>>l>>p;
		rep(i,1,n) s[i]=a[i];
		int ps=std::lower_bound(xt+1,xt+n+1,l)-xt;
		if(p<(xt[ps]-l)){
			std::cout<<t<<' ';
			continue;
		}
		p-=abs(xt[ps]-l);
		if(t>=s[ps]){
			t+=s[ps];
			s[ps]=0;
		}else op^=1;
		l=xt[ps];
//		std::cout<<p<<'\n';
		while(p){
			ps+=op?1:-1;
			if(ps>n||ps<1) break;
			if(p<abs(xt[ps]-l)) break;
			p-=abs(xt[ps]-l);
//			std::cout<<abs(xt[ps]-l)<<' '<<op<<' '<<ps<<'\n';
			if(t>=s[ps]){
				t+=s[ps];
				s[ps]=0;
			}else op^=1;
			l=xt[ps];
//			std::cout<<p<<' '<<t<<'\n';
			if(t==mx) cnt++;
			if(cnt>10) break;
			mx=t;
		}
		std::cout<<t<<' ';
	} 
	std::cout<<'\n';
} 
int f[N];
void slv(){//c
	std::cin>>n>>q;
	rep(i,1,n) std::cin>>a[i];
	rep(i,1,n) std::cin>>xt[i];
	int sum=0;
	rep(i,1,n){
		f[i]=f[i-1]+a[i];
		s[i]=std::max(s[i-1],a[i]-sum);
		sum+=a[i];
	}
	while(q--){
		int l,t,p;
		std::cin>>t>>l>>p;
		if(p+l<xt[1]){
			std::cout<<t<<' ';
			continue;
		}
		p-=(xt[1]-l);
		int r=std::upper_bound(s+1,s+n+1,t)-s-1;
		if(xt[r]-l<=xt[1]+p) std::cout<<t+f[r]<<' ';
		else{
			int k=std::upper_bound(xt+1,xt+r+1,xt[1]+p)-xt-1;
			std::cout<<t+f[k]<<' ';
		}
	} 
	std::cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1,c=0;
	std::cin>>c>>T;
//	while(T--) slv();
	if(c>=15&&c<=19){
		while(T--) slv();
	}else{
		while(T--) solve();
	}
	return 0;
} 

/*
15 1
5 5
1 2 3 4 5
1 2 3 4 5
1 0 10
2 0 10
3 0 10
4 0 10
5 0 10
*/
