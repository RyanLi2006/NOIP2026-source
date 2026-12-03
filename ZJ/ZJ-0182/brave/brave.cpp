#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
namespace Fast_IO{
	ll read(){
		ll x=0;bool f=0;char c=getchar();
		while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
		while(isdigit(c))x=x*10+(c^48),c=getchar();
		return f?-x:x;
	}
	void write(ll x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+48);
		return;
	}
}using namespace Fast_IO;
const int N=5e5+5;
const ll inf=1e18;
int n,q;
array<ll,N> a,x,pre;
array<array<array<ll,21>,N>,2> st;
signed Main(){
	n=read(),q=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)
		x[i]=read();
	x[0]=-inf,x[n+1]=inf;
	for(int i=1;i<=n;i++){
		st[0][i][0]=a[i];
		st[1][i][0]=a[i];
	}
	auto sum=[&](int l,int r)->ll{
		return pre[r]-pre[l-1];
	};
	for(int j=1;j<21;j++)
		for(int i=1;i+(1<<j)-1<=n;i++)
			st[0][i][j]=max(st[0][i][j-1],st[0][i+(1<<j-1)][j-1]-sum(i,i+(1<<j-1)-1));
	for(int j=1;j<21;j++)
		for(int i=n;i-(1<<j)+1>=1;i--)
			st[1][i][j]=max(st[1][i][j-1],st[1][i-(1<<j-1)][j-1]-sum(i-(1<<j-1)+1,i));
	while(q--){
		ll b=read(),y=read(),t=read(),op=0;
		auto it=lower_bound(x.begin()+1,x.begin()+1+n,y)-x.begin();
		int l=it-1,r=it;
		if(t<x[it]-y){
			write(b),putchar(' ');
			continue;
		}
		else	t-=x[it]-y;
		int F=1,smcnt=0;
		while(t>=0&&F){
			if(op==0){
				int p=r;
				for(int j=20;j>=0&&F;j--)
					if(p+(1<<j)-1<=n&&st[0][p][j]<=b&&t>=x[p+(1<<j)-1]-x[p]){
						b+=sum(p,p+(1<<j)-1);
						if(t<x[p+(1<<j)]-x[p]){
							write(b),putchar(' ');
							F=0;
							break;
						}
						t-=x[p+(1<<j)]-x[p];
						p+=1<<j;
					}
				if(!F)	break;
				assert(r<=p&&p<=n);
				if(r==p)	smcnt++;
				else	smcnt=0;
				if(smcnt>=2){
					write(b),putchar(' ');
					F=0;
					break;
				}
				if(!F)	break;
				r=p;
				op^=1;
				if(t<x[r]-x[l]){
					write(b),putchar(' ');
					F=0;
					break;
				}
				else	t-=x[r]-x[l];
			}
			else{
				int p=l;
				for(int j=20;j>=0&&F;j--)
					if(p-(1<<j)+1>=1&&st[1][p][j]<=b&&t>=x[p]-x[p-(1<<j)+1]){
						b+=sum(p-(1<<j)+1,p);
						if(t<x[p]-x[p-(1<<j)]){
							write(b),putchar(' ');
							F=0;
							break;
						}
						t-=x[p]-x[p-(1<<j)];
						p-=1<<j;
					}
				if(!F)	break;
				assert(1<=p&&p<=l);
				if(l==p)	smcnt++;
				else	smcnt=0;
				if(smcnt>=2){
					write(b),putchar(' ');
					F=0;
					break;
				}
				if(!F)	break;
				l=p;
				op^=1;
				if(t<x[r]-x[l]){
					write(b),putchar(' ');
					F=0;
					break;
				}
				else	t-=x[r]-x[l];
			}
		}
		// cout<<l<<' '<<r<<' '<<t<<' '<<endl;
		if(F)	write(b),putchar(' '),assert(0);
	}
	putchar('\n');
	return 0;
}
signed main(){
	// ios::sync_with_stdio(0);
	// cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	clock_t Start=clock();
	int Tc=read(),T=read();
	while(T--)
		Main();
	cerr<<(double)(clock()-Start)/CLOCKS_PER_SEC<<endl;
	return 0;
}
/*
10:02 -O2 brave10 1.1s kachang

10:22 -O2 brave10 1.04s give up

12:46 -O2 brave10 0.97s help me

poketto nonakani kimi to no hibi
*/