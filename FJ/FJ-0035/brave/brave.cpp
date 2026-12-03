#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

ll read() {
	ll n=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') {
		n=(n<<1)+(n<<3)+ch-'0';
		ch=getchar();
	}
	return f==1?n:-n;
}

void write(ll x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

//=====================================================//

const int N=5e5+7;

int c;
int n,q;
ll a[N],x[N];
ll b[N],y[N],r[N];

//=====================================================//

namespace SubtaskA{
	
	map<ll,int> mp;
	ll le,rt,nov,tmp;
	int o;
	
	void Main() {
		mp.clear();
		for(int i=1;i<=n;i++) mp[x[i]]=a[i];
		for(int i=1;i<=q;i++) {
			le=rt=y[i];
			tmp=b[i];
			o=1; nov=y[i];
			while(r[i]--) {
				if(o==1) {
					nov++;
					if(nov>rt) {
						rt=nov;
						int att=mp[rt];
						if(att) {
							if(tmp>=att) tmp+=att;
							else{
								rt--;
								o^=1;
							}
						}
					}
				}else{
					nov--;
					if(nov<le) {
						le=nov;
						int att=mp[le];
						if(att) {
							if(tmp>=att) tmp+=att;
							else{
								le++;
								o^=1;
							}
						}
					}
				}
			}
			write(tmp);
			if(i!=q) putchar(' ');
		}
		puts("");
	}
	
}

//=====================================================//

namespace SubtaskC{
	
	#define K 20
	
	ll pre[N],aa[N];
	
	ll st[K][N];
	int lg[N];
	
	void init() {
		lg[1]=0;
		for(int i=2;i<=n;i++) 
			lg[i]=lg[i>>1]+1;
		for(int i=1;i<=n;i++) 
			st[0][i]=aa[i];
		for(int k=1;k<K;k++) {
			for(int i=1,j=(1<<k);j<=n;i++,j++) {
				st[k][i]=max(st[k-1][i],st[k-1][i+(1<<(k-1))]);
			}
		}
	}
	
	ll get(int l,int r) {
		int k=lg[r-l+1];
		return max(st[k][l],st[k][r-(1<<k)+1]); 
	}
	
	void Main() {
		for(int i=1;i<=n;i++) 
			pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++) 
			aa[i]=a[i]-pre[i-1];
		init();
		for(int i=1;i<=q;i++) {
			int ll=1,rr=n;
			int mid=0,res=0;
			while(ll<=rr) {
				mid=(ll+rr)>>1;
				if(get(1,mid)<=b[i]) res=mid,ll=mid+1;
				else rr=mid-1;
			}
			if(x[res]-y[i]<=r[i]) {
				write(b[i]+pre[res]);
				putchar(" \n"[i==q]);
				continue;
			}
			ll=1,rr=res;
			mid=0,res=0;
			while(ll<=rr) {
				mid=(ll+rr)>>1;
				if(x[mid]-y[i]<=r[i]) res=mid,ll=mid+1;
				else rr=mid-1; 
			}
			write(b[i]+pre[res]);
			putchar(" \n"[i==q]);
		}
	}
	
}

//=====================================================//

void input() {
	n=read(),q=read();
	for(int i=1;i<=n;i++) 
		a[i]=read();
	for(int i=1;i<=n;i++) 
		x[i]=read();
	for(int i=1;i<=q;i++) 
		b[i]=read(),y[i]=read(),r[i]=read();
}

void work() {
	if(c==1 || c==4 || c==5 || c==6) {
		SubtaskA::Main();
		return; 
	}
	if(c==15 || c==16 || c==17) {
		SubtaskC::Main();
		return; 
	}
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;
	c=read(),T=read();
	while(T--) {
		input();
		work();
	}
	return 0;
}

