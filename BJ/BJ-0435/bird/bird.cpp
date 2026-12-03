#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,x,y) for(int i=x;i>=y;i--)


template<class T>
void read(T &x){
	T f=1;x=0;char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=x*10+c-'0';
	x*=f;
}

const int N=5005;
const int mod=1e9+7;
int pls(int x,int y){
	return (x+y>=mod?x+y-mod:x+y);
}
int mul(int x,int y){
	return (LL)x*y%mod;
}
int fp(int x,int y){
	int a=1;
	while(y){
		if(y&1) a=mul(a,x);
		x=mul(x,x),y>>=1;
	}
	return a;
}

int n,p;
int a[N];
int hx(vector<int> &b){
	int sm=0;
	for(auto u:b) sm+=u;
	return fp(p,sm);
}

namespace sub12{
	map<vector<int>,bool> mp;
	queue<vector<int> > q;
	int bfs(){
		vector<int> b(n),tmp(n);
		rep(i,1,n) b[i-1]=a[i];
		mp.clear();
		while(!q.empty()) q.pop();
		mp[b]=1;q.push(b);
		int ans=0;
		while(!q.empty()){
			b=q.front();q.pop();
			ans=pls(ans,hx(b));
			// for(auto u:b) printf("%d ",u);printf("\n");
			rep(i,1,n){
				tmp=b;
				per(l,i,1) {
					tmp[l-1]=i;
					rep(r,i,n){
						tmp[r-1]=i;
						if(mp[tmp]) continue;
						else mp[tmp]=1,q.push(tmp);
					}
					rep(r,i,n) tmp[r-1]=b[r-1];
				}
			}
		}
		return ans;
	}
	void solve(){
		read(n),read(p);
		rep(i,1,n) read(a[i]);
		printf("%d\n",bfs());
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	read(c),read(t);
	rep(_,1,t){
		if(c<=5) sub12::solve();
	}
	return 0;
}