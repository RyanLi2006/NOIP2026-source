#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 1000000007;

int cc,t;
int n,pb;
int a[5010];
int b[5010],c[5010];
int l[5010],r[5010];
int p[5010];
int csm[5010];

ll fp(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}

vector<pair<int,int>> ope;
vector<int> co;
void sol1(){
	cin >> n >> pb;
	for(int i=1;i<=n;++i){
		cin >> a[i];
	}
	ll ans=0;
	for(int i=1;i<=n;++i){
		l[i]=r[i]=i;
	}
	ll mx=fp(n+1,n);
	for(int i=0;i<mx;++i){
		int tmp=i;
		for(int j=1;j<=n;++j){
			b[j]=tmp%(n+1);
			tmp/=(n+1);
		}
		ope.clear();
		co.clear();
		for(int j=1;j<=n;++j){
			if(b[j]!=0){
				l[b[j]]=min(l[b[j]],j);
				r[b[j]]=max(r[b[j]],j);
			}
		}
		for(int j=1;j<=n;++j){
			if(l[j]==r[j] && b[j]!=j) continue;
			ope.push_back({l[j],r[j]});
			co.push_back(j);
		}
		for(int i=0;i<ope.size();++i){
			p[i]=i;
		}
		int f=0;
		do{
			for(int i=1;i<=n;++i){
				c[i]=a[i];
			}
			for(int i=0;i<ope.size();++i){
				int sl=ope[p[i]].first,sr=ope[p[i]].second;
				for(int j=sl;j<=sr;++j){
					c[i]=co[p[i]];
				}
			}
			int pd=1;
			for(int i=1;i<=n;++i){
				if(c[i]!=b[i]){
					pd=0;
					break;
				}
			}
			if(pd){
				f=1;
				break;
			}
		}while(next_permutation(p,p+ope.size()));
		if(f){
			ll si=0;
			for(int i=1;i<=n;++i){
				si+=b[i];
			}
			ans+=fp(pb,si);
			ans%=mod;
		}
	}
	cout << ans << '\n';
	return;
}

int mp[10000010];
ll ans=0;

void dfs2(int cur){
	if(mp[cur]) return;
	int now[8],uu=cur;
	for(int i=1;i<=n;++i){
		now[i]=uu%10;
		uu/=10;		
	}
	ll sm=0;
	for(int i=1;i<=n;++i){
		sm+=now[i];
	}
	++csm[sm];
	ans+=fp(pb,sm);
	ans%=mod;
	mp[cur]=1;
	int nxt[8];
	for(int op=1;op<=n;++op){
		for(int l=1;l<=op;++l){
			for(int i=1;i<=n;++i){
				nxt[i]=now[i];
			}
			for(int i=l;i<=op;++i){
				nxt[i]=op;
			}
			for(int r=op;r<=n;++r){
				nxt[r]=op;
				int nnum=0;
				for(int j=n;j>=1;--j){
					nnum=nnum*10+nxt[j];
				}
				dfs2(nnum);
			}
		}
	}
	return;
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	cin >> cc >> t;
	while(t-->0){
		if(cc<=2){
			cin >> n >> pb;
			int org=0;
			ans=0;
			for(int i=0;i<=10000000;++i){
				mp[i]=0;
			}
			for(int i=0;i<=5000;++i){
				csm[i]=0;
			}
			for(int i=1;i<=n;++i){
				cin >> a[i];
			}
			for(int i=n;i>=1;--i){
				org=org*10+a[i];
			}
			dfs2(org);
			cout << ans%mod << '\n';
//			for(int i=1;i<=n*n;++i){
//				cout << csm[i] << ' ';
//			}
//			cout << '\n';
			continue;
		}
	}

	return 0;
}
//final ver.
