#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q;
int a[500010];
int x[500010];
int tag[500010];
struct node{
	int b,y,r,pos;
}e[500010];
int c,T;
void sol() {
	cin>>n>>q;
	for (int i=1;i<=n;i++) {
		cin>>a[i];
	}
	for (int i=1;i<=n;i++) {
		cin>>x[i]; 
	}
	for (int i=1;i<=q;i++) {
		cin>>e[i].b>>e[i].y>>e[i].r;
		tag[i]=0;
	}
	for (int i=1;i<=q;i++) {
		e[i].pos=upper_bound(x+1,x+1+n,e[i].y)-x;
		if (e[i].pos>n) {
			//cout<<e[i].b<<"\n";
			tag[i]=1;
			continue;
		}
		e[i].r-=(x[e[i].pos]-e[i].y);
		if (e[i].r<0) {
			//cout<<e[i].b<<"\n";
			tag[i]=1;
			continue;
		}
		e[i].y=x[e[i].pos];
	}
	for (int i=1;i<=q;i++) {
		int hh=0;
		if (tag[i]==0) {
			int ll=e[i].pos,lk=e[i].pos,rr=e[i].pos-1,rk=e[i].pos-1;
			//cout<<ll<<" ";
			//cout<<e[i].r<<" ";
			while (e[i].r>=0) {
				if (hh==0) {
					int tt=ll;
					if (lk==n+1) {
						break;
					}
					//cout<<ll<<" ";
					for (int j=tt;j<=n;j++) {
						e[i].r-=(x[j]-x[ll]);
						if (e[i].r<0) {
							e[i].r=-1;
							break;
						}
						else {
							ll=j;
							if (a[j]>e[i].b) {
								hh=1;
								ll=j;
								e[i].r-=(x[j]-x[rr]);
								if (e[i].r<0) {
									break;
								}
							}
							else {
								e[i].b+=a[j];
								lk=j+1;
								//cout<<ll<<" ";
							}
						}
					}
				}
				else {
					int tt=rr;
					if (rk==0) {
						break;
					}
					for (int j=rr;j>=1;j--) {
						if (x[rr]-x[j]>e[i].r) {
							e[i].r=-1;
							break;
						}
						else {
							e[i].r-=(x[rr]-x[j]);
							rr=j;
							if (a[j]>e[i].b) {
								hh=0;
								e[i].r-=(x[ll]-x[j]);
								if (e[i].r<0) {
									break;
								}
							}
							else {
								e[i].b+=a[j];
								rk=j-1;
							}
						}
					}	
				}
			}
		}
	}
	for (int i=1;i<=q;i++) {
		cout<<e[i].b<<" ";
	}
	cout<<"\n";
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while (T--) {
		sol();
	}
	return 0;
}
/*6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100
*/
