#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5e5 + 5;
#define kg (" \n"[!q])

int n, q;
vector<int>x,a;

void sol(int b,int y,int hr,int q) {
	auto h = lower_bound(x.begin(),x.end(),y);
	if(h==x.end())return cout<<b<<kg,void();
	int sum=b,tim=(*(h-1))-y;
//	cout<<tim<<' '<<sum<<'\n';
pair<int, int>lst1,lst2; 
	for(int l=h-x.begin(),r=h-x.begin()-1, side=1;;){
	lst2={l,r};
	swap(lst2,lst1);
		if(tim>hr)break;
		if(side){
			while(r+1<=n&&a[r+1]<=sum&&tim+x[r+1]-x[r]<=hr)tim+=x[r+1]-x[r],r++,sum+=a[r];
//			cout<<tim<<' '<<sum <<' ' << l << ' ' << r << '\n';
			if(r+1>n)return cout<<sum<<kg,void();
			tim+=x[r+1]-x[r]+x[r+1]-x[l];side^=1;
		}else{
			while(l-1>=1&&a[l-1]<=sum&&tim+x[l]-x[l-1]<=hr)tim+=x[l]-x[l-1],l--,sum+=a[l];
			if(l-1<1)return cout<<sum<<kg,void();
			tim+=x[l]-x[l-1]+x[r]-x[l-1];side^=1;
		}
		if(lst1==lst2&&lst2==make_pair(l,r))break;
//		cout<<tim<<' '<<sum <<' ' << l << ' ' << r << '\n';
	}
	cout<<sum<<kg;
}

void solve () {
	cin >> n >> q;
	x.resize(n+1),a.resize(n+1);
	for (int i=1;i<=n;i++)cin>>a[i];
	x[0]=-1e13,a[0]=0;
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		int b,y,r;cin>>b>>y>>r;sol(b,y,r,q);
	}
}

signed main () {
	freopen("brave.in", "r",stdin);
	freopen("brave.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);
	int TTT; cin >> TTT >> TTT; while (TTT --)
	solve ();

	return 0;
}

