// 4-8 pt expected.
// So annoyin'...
#include <cctype>
#include <cstdio>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/hash_policy.hpp>
#include <queue>
#include <vector>
#define MOD (long long)(1e9+7)
using namespace std;
using namespace __gnu_pbds;

template <typename T>
void read(T& x) {
	x=0; T f=1;
	char c;
	while(!isdigit(c=getchar())) if(c=='-') f=-1;
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48), c=getchar();
	x*=f;
	return ;
}

int c, t;
int n;
long long p;
long long ans;

long long qpow(long long a, int b) {
	long long res=1;
	while(b) {
		if(b&1) res=(res*a)%MOD;
		a=(a*a)%MOD; b>>=1;
	}
	return res;
}

struct hsh {
	unsigned long long operator ()(const vector<int> &x) const {
		unsigned long long res=0xa404a404a404a404;
		for(int i = 1; i < x.size(); ++i) res=((res<<12)^x[i])+1;
		return res;
	}
};

gp_hash_table<vector<int>, null_type, hsh> h;
queue<vector<int> > q;

signed main(void) {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
//	freopen("bird2.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	read(c); read(t);
	while(t--) {
		read(n); read(p); ans=0;
		vector<int> a(n+1);
		for(int i = 1; i <= n; ++i) read(a[i]);
		h.clear();
		q.push(a); h.insert(a);
		while(!q.empty()) {
			vector<int> b=q.front(); q.pop();
			for(int i = 1; i <= n; ++i) {
				for(int j = i; j <= n; ++j) {
					for(int k = i; k <= j; ++k) {
						vector<int> c=b;
						for(int p = i; p <= j; ++p) c[p]=k;
						if(h.find(c)!=h.end()) continue;
						q.push(c); h.insert(c);
					}
				}
			}
		}
		for(gp_hash_table<vector<int>, null_type, hsh>::iterator it=h.begin(); it!=h.end(); ++it) {
			long long S=0; vector<int> v=*it;
			for(int i = 1; i <= n; ++i) S+=v[i];
			ans=(ans+qpow(p, S))%MOD;
		}
		printf("%lld\n", ans);
	}
	
	return 0;
}

/*
feng ba wo bu xiang zhi dao de shi qing gao su wo
he ba wo bu xiang wang ji de gu shi ye dai zou
wo zhai xia wo de chi bang   ta bian cheng bai niao
bai niao wo de bai niao   ni zhe feng qu ba

fei guo he tan
hui yi hui yi qu bu hui huan
yi qu bu hui huan
feng qi shui qi nan kao an
bai niao bai niao bu yao hui tou wang
ni yao ti wo fei qu na di fang
yi qu na di fang   na shi ni wo gong tong gu xiang
*/