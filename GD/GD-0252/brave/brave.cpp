#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
#define gc getchar
#define pb emplace_back
inline ll re(){
	ll x=0,f=1; char c=gc();
	for(;!isdigit(c);c=gc())if(c=='-')f=-1;
	for(; isdigit(c);c=gc())x=x*10+(c-48);
	return x*f;
}
constexpr int N = 5e5+3,V = 1e9+3,K = 20;
constexpr ll INF = 1e18;

int n,q;
ll a[N],x[N];

namespace solve1{
	struct node{ll a,p;};
	
	void sol(){
		while(q--){
			ll b=re(),y=re(),r=re();
			if(y>x[n]){cout<<b<<' ';continue;}
			list<node> l;
			list<node>::iterator it;
			bool FLAG=1;
			l.push_back(node{INF,-INF});
			for(int i=1;i<=n;i++){
				if(FLAG&&x[i]>y)l.push_back(node{0,y}),it=prev(l.end()),FLAG=0;
				l.push_back(node{a[i],x[i]});
			}
			l.push_back(node{INF,INF});
			bool dir=1;
			while(r>=0){
//				cerr<<it->p<<' '<<b<<' '<<it->a<<' '<<dir<<'\n';
				if(dir){
					if(it->a>b){
						dir=0;
						if(prev(it)->a>b)break;
						if(it->p-prev(it)->p>r)break;
						r-=it->p-prev(it)->p;
						it=prev(it);
						continue;
					}
					b+=it->a;
					if(next(it)->p-it->p>r)break;
					r-=next(it)->p-it->p;
					it=l.erase(it);
				} else {
					if(it->a>b){
						dir=1;
						if(next(it)->a>b)break;
						if(next(it)->p-it->p>r)break;
						r-=next(it)->p-it->p;
						it=next(it);
						continue;
					}
					b+=it->a;
					if(it->p-prev(it)->p>r)break;
					r-=it->p-prev(it)->p;
					it=prev(l.erase(it));
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}

namespace solve2{
	ll s[N],st[N][K];
	
	void sol(){
		a[n+1]=INF;
		for(int i=1;i<=n+1;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)st[i][0]=a[i]-s[i-1];
		for(int k=1;k<=__lg(n);k++)
			for(int i=1;i+(1<<k)-1<=n;i++)st[k][i]=max(st[k-1][i],st[k-1][i+(1<<(k-1))]);
		while(q--){
			ll b=re(),y=re(),r=re();
			int i=0; x[0]=y;
			if(x[1]-y>r){cout<<b<<' ';continue;}
			for(int k=__lg(n);k>=0;k--){
//				cerr<<(i+(1<<k))<<'\n';
//				cerr<<(i+(1<<k)<=n)<<' '<<(x[i+(1<<k)]-x[i]<=r)<<' '<<(st[k][i]>=b-s[i])<<'\n';
				if(i+(1<<k)<=n&&x[i+(1<<k)]-x[i]<=r&&b-s[i]>=st[k][i+1])
					r-=x[i+(1<<k)]-x[i],b+=s[i+(1<<k)]-s[i],i+=(1<<k);
			}
			while(i+1<=n&&x[i+1]-x[i]<=r&&b>=a[i+1])
				r-=x[i+1]-x[i],b+=s[i+1]-s[i],i+=1;	
			
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int CID=re(),T=re();
	while(T--){
		n=re(); q=re();
		for(int i=1;i<=n;i++)a[i]=re();
		for(int i=1;i<=n;i++)x[i]=re();
//		if(CID<=9)solve1::sol();
//		else
		solve2::sol();
	}
}

