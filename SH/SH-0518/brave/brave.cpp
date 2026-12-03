#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005],x[500005];
int p[500005];
int f[500005];
int ans[500005];
int s[500005];
int l[500005],r[500005];
vector<pair<int,int> > v[500005];
vector<pair<int,int> > w[500005];
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin); 
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	x[0]=0;
	int ss=0;
	int cnt=0;
	while(t--) {
		int n,q;
		cin>>n>>q;
		cnt++;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
			p[i]=p[i-1]+a[i];
			f[i]=0;
			v[i].clear();
			w[i].clear();
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) {
			int b,y;
			cin>>b>>y>>s[i];
			ans[i]=b;
			int ll=1,rr=n;
			int pos=0;
			while(ll<=rr) {
				int mid=(ll+rr)>>1;
				if(y<=x[mid]) {
					pos=mid;
					rr=mid-1;
				}
				else ll=mid+1;
			}
			if(pos) {
				r[i]=pos;
				l[i]=pos-1;
				s[i]-=x[pos]-y;
				if(s[i]>=0) v[pos].push_back({b,i});
			}
		}
		for(int i=1;i<=70;i++) {
			for(int j=1;j<=n;j++) {
				sort(v[j].begin(),v[j].end());
				sort(w[j].begin(),w[j].end());
			}
			if(i&1) {
				f[n]=a[n];
				for(int j=n-1;j>=1;j--) {
					f[j]=max(a[j],f[j+1]-a[j]);
				}
				for(int j=1;j<=n;j++) {
					for(int k=v[j].size()-1;k>=0;k--) {
						if(v[j][k].first>=f[j]) {
							if(s[v[j][k].second]>=x[n]-x[j]) {
								ans[v[j][k].second]+=p[n]-p[j-1];
							}
							else {
								int ll=j,rr=n;
								int pos=j;
								while(ll<=rr) {
									int mid=(ll+rr)>>1;
									if(s[v[j][k].second]>=x[mid]-x[j]) {
										pos=mid;
										ll=mid+1;
									}
									else rr=mid-1;
								}
								ans[v[j][k].second]+=p[pos]-p[j-1];
							}
							v[j].pop_back();
						}
						else break;
					}
				}
				for(int j=n-1;j>=1;j--) {
					f[j]=a[j];
					for(int k=j;k>=1;k--) {
						if(max(f[k+1]-a[k],a[k])==f[k]) {
							break;
						}
						if(j!=k) f[k]=max(f[k+1]-a[k],a[k]);
						for(int o=v[k].size()-1;o>=0;o--) {
							if(v[k][o].first>=f[k]) {
								if(s[v[k][o].second]>=x[j]-x[k]) {
									ans[v[k][o].second]+=p[j]-p[k-1];
									s[v[k][o].second]-=2*x[j+1]-x[k]-x[l[v[k][o].second]];
									r[v[k][o].second]=j+1;
									if(s[v[k][o].second]>=0) w[l[v[k][o].second]].push_back({v[k][o].first+p[j]-p[k-1],v[k][o].second});
								}
								else {
									int ll=k,rr=j;
									int pos=k;
									while(ll<=rr) {
										int mid=(ll+rr)>>1;
										if(s[v[k][o].second]>=x[mid]-x[k]) {
											pos=mid;
											ll=mid+1;
										}
										else rr=mid-1;
									}
									ans[v[k][o].second]+=p[pos]-p[k-1];
								}
								v[k].pop_back();
							}
							else break;
						}
					}
				}
				for(int j=1;j<=n;j++) {
					for(int k=v[j].size()-1;k>=0;k--) {
						s[v[j][k].second]-=x[j]-x[l[v[j][k].second]];
						if(s[v[j][k].second]>=0) w[l[v[j][k].second]].push_back({v[j][k].first,v[j][k].second});
						v[j].pop_back();
					}
				}
			}
			else {
				f[1]=a[1];
				for(int j=2;j<=n;j++) {
					f[j]=max(a[j],f[j-1]-a[j]);
				}
				for(int j=1;j<=n;j++) {
					for(int k=w[j].size()-1;k>=0;k--) {
						if(w[j][k].first>=f[j]) {
							if(s[w[j][k].second]>=x[j]-x[1]) {
								ans[w[j][k].second]+=p[j];
							}
							else {
								int ll=1,rr=j;
								int pos=j;
								while(ll<=rr) {
									int mid=(ll+rr)>>1;
									if(s[w[j][k].second]>=x[j]-x[mid]) {
										pos=mid;
										rr=mid-1;
									}
									else ll=mid+1;
								}
								ans[w[j][k].second]+=p[j]-p[pos-1];
							}
							w[j].pop_back();
						}
						else break;
					}
				}
				for(int j=2;j<=n;j++) {
					f[j]=a[j];
					for(int k=j;k<=n;k++) {
						if(max(f[k-1]-a[k],a[k])==f[k]) {
							break;
						}
						if(j!=k) f[k]=max(f[k-1]-a[k],a[k]);
						for(int o=w[k].size()-1;o>=0;o--) {
							if(w[k][o].first>=f[k]) {
								if(s[w[k][o].second]>=x[k]-x[j]) {
									ans[w[k][o].second]+=p[k]-p[j-1];
									s[w[k][o].second]-=x[k]+x[r[w[k][o].second]]-2*x[j-1];
									l[w[k][o].second]=j-1;
									if(s[w[k][o].second]>=0) v[r[w[k][o].second]].push_back({w[k][o].first+p[k]-p[j-1],w[k][o].second});
								}
								else {
									int ll=j,rr=k;
									int pos=k;
									while(ll<=rr) {
										int mid=(ll+rr)>>1;
										if(s[w[k][o].second]>=x[k]-x[mid]) {
											pos=mid;
											rr=mid-1;
										}
										else ll=mid+1;
									}
									ans[w[k][o].second]+=p[k]-p[pos-1];
								}
								w[k].pop_back();
							}
							else break;
						}
					}
				}
				for(int j=1;j<=n;j++) {
					for(int k=w[j].size()-1;k>=0;k--) {
						s[w[j][k].second]-=x[r[w[j][k].second]]-x[j];
						if(s[w[j][k].second]>=0) v[r[w[j][k].second]].push_back({w[j][k].first,w[j][k].second});
						w[j].pop_back();
					}
				}
			}
		}
		for(int i=1;i<=q;i++) {
			cout<<ans[i]<<' ';
		}
		cout<<'\n';
	} 
} 
