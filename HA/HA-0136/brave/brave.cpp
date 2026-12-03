#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=6e5+5;
ll c,t;
ll n,q;
struct node {
	ll id;
	ll s;
} a[N];
ll s[N];
bool cmp(node a,node b) {
	return a.id<b.id;
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) {
		memset(a,0,sizeof a);memset(s,0,sizeof s);
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i].s;
		for(int i=1; i<=n; i++)cin>>a[i].id,s[i]=a[i].id;
		sort(a+1,a+n+1,cmp);
		sort(s+1,s+n+1);
		while(q--) {
			ll b,y,tm;
			cin>>b>>y>>tm;
			ll p=lower_bound(s+1,s+n+1,y)-s;
			if(p==n+1) {
				cout<<b<<" ";
				continue;
			}
			ll lst=y;
			ll l=p-1,r=p;
			ll f=1;
			while(r<=n||l>=1) {
				//cout<<lst<<"\n";
				if(f==1) {
					if(r==n+1)break;
					tm-=abs(s[r]-lst);
					lst=s[r];
					if(tm<0)break;
					if(b>=a[r].s) {
						b+=a[r].s;
						
						r++;
					} else f*=-1;
				} else {
					if(l==0)break;
					tm-=abs(s[l]-lst);
					lst=s[l];
					if(tm<0)break;
					if(b>=a[l].s) {
						b+=a[l].s;
						l--;
					} else f*=-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
