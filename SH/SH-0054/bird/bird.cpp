#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5010;
const ll MOD=1e9+7;
ll qpow(ll a,ll b) {
	ll res=1;
	while (b) {
		if (b%2) {
			res=res*a%MOD;
		}
		a=a*a%MOD;
		b/=2;
	}
	return res;
}
ll CASE,T,n,P,a[N];
namespace BF{
ll perm[N];
ll ans;
bool splt[N];
ll cnt_split;
ll pos_split[N];
bool go_chk(ll l,ll r) {
//	cout<<"checking "<<l<<","<<r<<endl;
	if (l>r) {
		return true;
	}
	map<ll,ll> nums;
	for (ll i=l;i<=r;++i) {
		++nums[perm[i]];
	}
	if (nums.size()==r-l+1) {
		for (ll i=l;i<=r;++i) {
			if (perm[i]!=i) {
				return false;
			}
		}
		return true;
	}
	for (auto v:nums) {
		if (v.second==1) {
			continue;
		}
		ll col=v.first;
		ll pos1=-1,pos2=-1;
		for (ll i=l;i<=r;++i) {
			if (perm[i]==col) {
				if (pos1==-1) {
					pos1=i;
				} else {
					pos2=i;
					if (!go_chk(pos1+1,pos2-1)) {
						return false;
					}
				}
			}
		}
	}
	return true;
}
bool dfs2(ll cur) {
	if (cur==cnt_split+1) {
		ll lst_pos=1;
		for (ll i=1;i<=n;++i) {
			if (splt[i]) {
				if (!go_chk(lst_pos,i-1)) {
					return false;
				}
				lst_pos=i+1;
			}
		}
		if (!go_chk(lst_pos,n)) {
			return false;
		}
		return true;
	}
	splt[pos_split[cur]]=true;
	bool f1=dfs2(cur+1);
	splt[pos_split[cur]]=false;
	bool f2=dfs2(cur+1);
	return f1|f2;
}
bool chk() {
//	cout<<"in chk!"<<endl;
	cnt_split=0;
	for (ll i=1;i<=n;++i) {
		if (perm[i]==0 && a[i]!=0) {
			return false;
		}
		if (perm[i]==0) {
			splt[i]=true;
		} else {
			splt[i]=false;
		}
		if (perm[i]==a[i]) {
			pos_split[++cnt_split]=i;
		}
	}
//	cout<<"go dfs2"<<endl;
	bool f=dfs2(1);
//	cout<<"dfs2 return "<<f<<endl;
	return f;
}
void dfs(ll cur) {
	if (cur==n+1) {
//		cout<<"try: ";
//		for (ll i=1;i<=n;++i) {
//			cout<<perm[i]<<" ";
//		}
//		cout<<endl;
//		cout<<"call chk"<<endl;
		bool f=chk();
//		cout<<"chk return "<<f<<endl;
		if (!f) {
			return;
		}
		ll sum=0;
//		cout<<"p: ";
		for (ll i=1;i<=n;++i) {
			sum+=perm[i]; 
//			cout<<perm[i]<<" ";
		}
//		cout<<endl;
		ans+=qpow(P,sum);
		return;
	}
	for (ll i=0;i<=n;++i) {
		perm[cur]=i;
		dfs(cur+1);
	}
}
void solve() {
	while (T--) {
		cin>>n>>P;
		for (ll i=1;i<=n;++i) {
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}
}
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>CASE>>T;
//	if (CASE==1 || CASE==2) {
		BF::solve();
		return 0;
//	}
	return 0;
}


