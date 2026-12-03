#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define mk make_pair
#define fi first
#define se second
using namespace std;
const int N=1e5+7;
const ll inf=1e18+9;

int id,t,a,b,c,d;
int pcnt,pri[N];
bool vis[N];
ll ans=inf;
vector<pii> E;

void check(int x) {
	//cout<<x<<endl;
	ll tmp=a;
	if(a%x!=0)tmp=1ll*(a/x+1)*x;
	ans=min(ans,1ll*tmp*(tmp+c)/x);
}

void solve(int step,int x) {
	if(step==E.size()) {
		check(x);
		return;
	}
	solve(step+1,x);
	for(int i=1;i<=E[step].se;i++) {
		x*=E[step].fi;
		solve(step+1,x);
	}
}

int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>id>>t;
	for(int i=2;i<=50000;i++) {
		if(!vis[i]) {
			pri[++pcnt]=i;
			for(int j=2*i;j<=50000;j+=i)vis[j]=true;
		}
	}
	while(t--) {
		cin>>a>>b;
		if(a==b) {
			cout<<a<<'\n';
			continue;
		}
		ans=inf;
		if(a>b)swap(a,b);
		d=c=b-a;
		if(d==1) {
			cout<<1ll*a*b<<'\n';
			continue;
		}
		for(int i=1;i<=pcnt;i++) {
			while(d%pri[i]==0) {
				d/=pri[i];
				if(E.empty()||E[E.size()-1].fi!=pri[i])E.push_back(mk(pri[i],1));
				else E[E.size()-1].se++;
			}
		}
		if(d!=0)E.push_back(mk(d,1));
		//for(int i=0;i<E.size();i++)cout<<E[i].fi<<" "<<E[i].se<<endl;
		solve(0,1);
		cout<<ans<<'\n';
		E.clear();
	}
	return 0;
}
