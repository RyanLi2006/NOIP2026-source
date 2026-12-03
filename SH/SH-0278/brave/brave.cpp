#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t,n,q;
long long b,y,r,st,cf[N],ti,ls,rs;
vector<long long> dis;
struct node {
	long long x,a;
}s[N];
bool cmp(const node &a,const node &b) {
	return a.x<b.x;
}
bool f=1;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>s[i].a;
		for(int i=1;i<=n;++i) {
			cin>>s[i].x;
			dis.push_back(s[i].x);
		}
		sort(s+1,s+n+1,cmp);
		sort(dis.begin(),dis.end());
		for(int i=1;i<n;++i) {
			cf[i]=dis[i]-dis[i-1];
		}
		while(q--) {
			cin>>b>>y>>r;
			int ll=0,rr=n-1;
			while(ll<=rr) {
				int mid=(ll+rr)>>1;
				if(y>dis[mid]) ll=mid+1;
				else rr=mid-1;
			}
			swap(ll,rr);
			ti=dis[rr]-y;
			ll++;rr++;
			ls=cf[ll];
			rs=cf[rr];
			while(ti<=r&&ti>=0) {
				if(rr>n||(b<s[rr].a&&b<s[ll].a)) break;
				if(b<s[rr].a) {
					swap(ls,rs);
					swap(rr,ll);
				}else {
					b+=s[rr].a;
					ls+=rs;
					rs=cf[++rr];
				}
				ti+=rs;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
