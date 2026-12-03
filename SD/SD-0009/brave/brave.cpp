#if 0
g++ -std=c++14 -pipe -Wall -Wextra $0 $* -o${0%.*} && time ./${0%.*}
exit
#endif

#include<bits/stdc++.h>
#define deb(a...) [&](auto...b){char s[]=" , ,"#a;strtok(s,",");((cerr<<strtok(0,",")<<" = "<<(b)<<"; "),...)<<endl;}(__LINE__,a)
#define i64 int64_t
#define int i64
using namespace std;

const int maxn=5e5+10;
const i64 inf=1e18;

int n,Q;

i64 a[maxn],pa[maxn],xs[maxn];

array<int,34> s0[maxn],s1[maxn];

i64 rnga(int l,int r){
	return pa[r]-pa[l-1];
}

i64 sol(i64 b,i64 pos,i64 rem){
	int rk=lower_bound(xs+1,xs+n+1,pos)-xs;
	auto L=s0[rk-1],R=s1[rk];
	int pL=0,pR=0;

	// deb(b,pos,rem,rk,a[L[0]],a[R[0]],b,L[0],R[0]);

	i64 l=pos,r=pos;
	int dir=1;

	int cnt_fail=0;

	while(rem){
		if(cnt_fail>2)break;


		if(dir==1){
			int wnt=R[pR]?:n;
			// deb(wnt,pR,xs[wnt]);
			if(xs[wnt]-pos > rem){
				r=max(r,pos+rem);
				break;
			}
			if(rnga((L[pL]?:1)+1,wnt-1)+b >= a[wnt]){
				r=max(r,xs[wnt]);
				rem-=xs[wnt]-pos;
				pos=xs[wnt];
				++pR;
				cnt_fail=0;
			}else{
				r=max(r,xs[wnt]-1);
				rem-=xs[wnt]-pos;
				pos=xs[wnt];
				dir=-dir;
				++cnt_fail;
			}
		}else{
			int wnt=L[pL]?:1;
			if(pos-xs[wnt] > rem){
				l=min(l,pos-rem);
				break;
			}
			if(rnga(wnt+1,(R[pR]?:n)-1)+b >= a[wnt]){
				l=min(l,xs[wnt]);
				rem-=pos-xs[wnt];
				pos=xs[wnt];
				++pL;
				cnt_fail=0;
			}else{
				l=min(l,xs[wnt]+1);
				rem-=pos-xs[wnt];
				pos=xs[wnt];
				dir=-dir;
				++cnt_fail;
			}
		}
		// deb(rem);
	}

	// deb(l,r);

	return b+rnga(lower_bound(xs+1,xs+n+1,l)-xs, upper_bound(xs+1,xs+n+1,r)-xs-1);
}

int cas=0;

void sol(){
	cin>>n>>Q;
	for(int i=1;i<=n;++i)cin>>a[i+1];
	for(int i=1;i<=n;++i)cin>>xs[i+1];

	// if(++cas == 99717){
		// deb(n,Q);
		// assert(0);
	// }

	xs[1]=-inf,a[1]=1,xs[n+2]=inf,a[n+2]=1;
	n+=2;

	for(int i=1;i<=n;++i){
		pa[i]=pa[i-1]+a[i];
	}

	s0[0]=s1[n+1]={};

	for(int i=1;i<=n;++i){
		s0[i]={};
		int tp=0;
		s0[i][tp++]=i;
		for(int j=0;s0[i-1][j];++j){
			if(rnga(s0[i-1][j]+1,i) < a[s0[i-1][j]])
				s0[i][tp++]=s0[i-1][j];
		}
	}

	for(int i=n;i;--i){
		s1[i]={};
		int tp=0;
		s1[i][tp++]=i;
		for(int j=0;s1[i+1][j];++j){
			if(rnga(i,s1[i+1][j]-1) < a[s1[i+1][j]])
				s1[i][tp++]=s1[i+1][j];
		}
	}
	
	while(Q--){
		int b,y,r;cin>>b>>y>>r;cout<<sol(b,y,r)<<' ';
	}
	cout<<'\n';
}

signed main(){
	// deb(sizeof s0 >> 20);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--)sol();
}