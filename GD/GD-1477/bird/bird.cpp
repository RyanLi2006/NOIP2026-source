#include <iostream>
#include <cstring>
using namespace std;

//n<=16
const long long MOD=1e9+7;
const long long N=20;
const long long M=(1<<17)+5;

long long c,t;
long long n;

struct Trie {
	struct nd {
		long long son[20];
		nd() {
			memset(son,0,sizeof son);
		}
	}tr[M];
	void clr() {
		for(;tot;--tot) {
			memset(tr[tot].son,0,sizeof tr[tot].son);
		}
		memset(tr[tot].son,0,sizeof tr[tot].son);
	}
	long long tot=0;
	void add(long long *a) {
		long long idx=0;
		for(long long i=n;i;--i) {
			if(!tr[idx].son[a[i]]) {
				tr[idx].son[a[i]]=++tot;
			}
			idx=tr[idx].son[a[i]];
		}
	}
	bool search(long long *a) {
		long long idx=0;
		for(long long i=n;i;--i) {
			if(!tr[idx].son[a[i]]) {
				return false;
			}
			idx=tr[idx].son[a[i]];
		}
		return true;
	}
}Tr;

long long cur[N],tmp[100005][N];
bool v[N][N][N];
long long cnt,sum,pw[N*N],p;
void dfs(int now) {
	if(Tr.search(cur)) {
		return ; 
	}
	Tr.add(cur);
	
	for(long long i=1;i<=n;i++) {
		tmp[now][i]=cur[i];
	}
	cnt=(cnt+pw[sum])%MOD;
	
	for(long long l=1;l<=n;l++) {
		for(long long r=l;r<=n;r++) {
			for(long long q=l;q<=r;q++) {
				sum-=cur[q];
			}
			for(long long k=l;k<=r;k++) {
				for(long long q=l;q<=r;q++) {
					cur[q]=k;
				}
				if(k>l) {
					sum-=(r-l+1)*(k-1);
				}
				sum+=(r-l+1)*k;
				dfs(now+1);
			}
			sum-=(r-l+1)*r;
			for(long long q=l;q<=r;q++) {
				cur[q]=tmp[now][q];
				sum+=cur[q];
			}
		}
	}
}

void solve() {
	Tr.clr();
	cnt=sum=0;
	cin>>n>>p;
	for(long long i=1;i<=n;i++) {
		cin>>cur[i];
		sum+=cur[i];
	}
	pw[0]=1;
	for(long long i=1;i<=n*n;i++) {
		pw[i]=(pw[i-1]*p)%MOD;
	}
	dfs(1);
	cout<<cnt<<'\n';
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--) {
		solve();
	}
	return 0;
}
