#include<bits/stdc++.h>
using namespace std;
#define ll long long
int QWQ,t,n,q,a[500010],x[500010];
map<int,int> mp;
vector<int> v;
void query () {
	int b,y;
	ll r;
	scanf("%d%d%lld",&b,&y,&r);
	if (QWQ==1||QWQ==2||QWQ==4||QWQ==5||QWQ==6) {
		v.clear();
		int op=1;
		while (r--) {
			y+=op;
			if (mp[y]<0) continue;
			if (mp[y]) {
				if (b>=mp[y]) {
					b+=mp[y];
					mp[y]*=-1;
					v.push_back(y);
				}
				else {
					op*=-1;
				}
			}
		} 
		int sz=(v.size());
		for (int i=0;i<sz;i++) {
			mp[v[i]]*=-1;;
		}
		printf("%d ",b);
		return;
	}
}
void solve () {
	scanf("%d%d",&n,&q);
	mp.clear();
	for (int i=1;i<=n;i++) {
		scanf("%d",&a[i]);
	}
	for (int i=1;i<=n;i++) {
		scanf("%d",&x[i]);
		mp[x[i]]=a[i];
	}
	while (q--) {
		query();
	}
	printf("\n");
}
int main () {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&QWQ,&t);
	while (t--) {
		solve();
	}
	return 0;
}
