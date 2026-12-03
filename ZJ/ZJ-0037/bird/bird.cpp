#include <bits/stdc++.h>
using namespace std;

#define db if(DEBUG)
#define printf db printf
#define ndb if(!DEBUG)
#define _sz(x) (int((x).size()))
#define _all(x) (x).begin(),(x).end()
#define pb push_back
#define expr constexpr
#define ass(x) if(!(x)) cerr<<"ERROR on line "<<__LINE__<<endl,exit(0);
template<typename T>void ckmin(T&x,const T&y) { if(y<x) x=y; }
template<typename T>void ckmax(T&x,const T&y) { if(x<y) x=y; }

#define DEBUG 0

typedef long long LL;
typedef __int128 i28;

expr int N = 15;
expr int mod = 1e9+7;
using pm = array<int,7>;
int sub,T,n,a[N],p;
int pw(int x,int y) {
	int res = 1;
	for(;y;y>>=1) {
		if(y&1) res=(LL)res*x%mod;
		x=(LL)x*x%mod;
	}
	return res;
}
void work() {
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	set<pm>ans;
	queue<pm>q;
	pm st;
	for(int i=1;i<=n;i++) st[i]=a[i];
	q.push(st), ans.insert(st);
	while(_sz(q)) {
		pm x = q.front();
		q.pop();
		for(int i=1;i<=n;i++) {
			for(int j=i;j<=n;j++) {
				for(int k=i;k<=j;k++) {
					pm y = x;
					for(int t=i;t<=j;t++) y[t] = k;
					if(!ans.count(y)) {
						ans.insert(y);
						q.push(y);
					}
				}
			}
		}
	}
	map<int,int>tot;
	int sp = 0;
	for(pm a:ans) {
		printf(">>> a: ");
		db for(int i=1;i<=n;i++) printf("%d ",a[i]);
		printf("\n");
		int sum = 0, mi = n;
		for(int i=1;i<=n;i++) sum += a[i];
		(sp += pw(p,sum))%=mod;
		printf("--- sum = %d, pw = %d\n",sum,pw(p,sum));
	}
	cout<<sp<<'\n';
}
void clear() {

}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ndb ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>sub>>T;
	while(T--) work(),clear();
	return 0;
}
/*

*/