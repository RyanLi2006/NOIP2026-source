#include <bits/stdc++.h>
using namespace std;

#define int long long
#define gc getchar
#define pc putchar
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mp make_pair
#define fst first
#define snd second
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pb push_back

int in(){
	char a=getchar();int k=0,kk=1;
	while(!isdigit(a)){if(a=='-') kk=-1;a=getchar();}
	while(isdigit(a)){k=k*10+a-'0',a=getchar();}
	return k*kk;
}
void out(int x){
	if(x<0) pc('-'),x=-x;
	if(x>9) out(x/10);
	pc('0'+x%10);
}
const int N = 5e3 + 5, mod = 1e9 + 7;
int c,T,n,awa,a[N],p[N],ans,cnt,q[N];
int qsm(int x,int y){
	int res = 1;
	while(y){
		if(y&1) res = res * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return res;
} 
struct node{
	int l,r,x;
}s[N];
bool cmp(node a,node b){
	if(a.l == b.l) return a.r < b.r;
	return a.l < b.l;
}
void dfs(int x){
	if(x == n+1){
		_rep(i,1,n){
			if(p[i] != 0){
				s[++cnt].x = p[i]; 
				s[cnt].l = min(i,p[i]);
				s[cnt].r = max(i,p[i]);
			}
		}
//		sort(s+1,s+1+cnt,cmp);
		_rep(i,1,n) q[i] = a[i];
		_rep(i,1,cnt){
			_rep(j,s[i].l,s[i].r){
				q[j] = s[i].x;
			}
		}
		_rep(i,1,n){
			if(q[i]!=p[i]){
				return;
			}
		}
		int sum = 0;
		_rep(i,1,n){
//			cout << p[i];
			sum += p[i];
		}
//		cout << endl; 
		ans = (ans + qsm(awa,sum)) % mod;
		return;
	}
	_rep(i,0,n) p[x]=i,dfs(x+1);
}
void work(){
	ans = 0;
	n = in(), awa = in();
	_rep(i,1,n) a[i] = in();
	if(n == 1){
		if(a[1] == 0) out((qsm(awa,0)+qsm(awa,1))%mod),pc('\n');
		else out(qsm(awa,1)),pc('\n');
	}else{
		dfs(1);
		out(ans),pc('\n');
	}
}
signed main(){
	FRR("bird.in");
	FRW("bird.out");
	c = in(), T = in();
	while(T--){
		work();
	}
	return 0;
}

