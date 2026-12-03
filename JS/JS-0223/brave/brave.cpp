#include <bits/stdc++.h>
using namespace std;

void open_file(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}

#define fi first
#define se second
constexpr int N=5e5+5;
using ll=long long;
using pii=pair<int,int>;

int c,T,n,q;
int a[N],x[N];
ll sum[N],needed[N];
ll b,timer,used;//used time
int y,l,r;
bool is_l,is_r;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	open_file("brave");
	cin>>c>>T;
	if (c>=15 && c<=17){
		while (T--){
			cin>>n>>q;
			for (int i=1;i<=n;++i)
				cin>>a[i],sum[i]=sum[i-1]+a[i];
			for (int i=1;i<=n;++i)
				cin>>x[i];
			needed[1]=a[1];
			for (int i=2;i<=n;++i){
				if (sum[i-1]>a[i]) needed[i]=needed[i-1];
				else needed[i]=max(needed[i-1],a[i]-sum[i-1]);
			}
			while (q--){
				cin>>b>>y>>timer;
				cout<<b+sum[upper_bound(needed+1,needed+(upper_bound(x+1,x+n+1,y+timer)-x),b)-needed-1]<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while (T--){
		cin>>n>>q;
		for (int i=1;i<=n;++i)
			cin>>a[i];
		for (int i=1;i<=n;++i)
			cin>>x[i];
		while (q--){
			cin>>b>>y>>timer;
			used=0;
			r=lower_bound(x+1,x+n+1,y)-x;
			l=r-1;
			while (1){
				is_l=is_r=0;
				if (r>n || used+x[r]-y>timer) break;
				if (a[r]<=b){
					b+=a[r];
					used+=x[r]-y;
					y=x[r];
					is_r=1;
					++r;
					continue;
				}
				used+=x[r]-y;
				y=x[r];
				symbol_sign:
				if (l<1 || used+y-x[l]>timer) break;
				if (a[l]<=b){
					b+=a[l];
					used+=y-x[l];
					y=x[l];
					is_l=1;
					--l;
					goto symbol_sign;
				}
				used+=y-x[l];
				y=x[l];
				if (is_l+is_r==0) break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*

0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
2 -8 100

me : 28 28 28 27 28 29
ans: 27 27 27 27 28 29

*/
