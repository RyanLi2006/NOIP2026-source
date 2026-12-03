#include<bits/stdc++.h>
using namespace std;
int n,p,a[15],ans;
set<int> vis;
void dfs() {
	int h=0;
	for(int i=1; i<=n; i++) h=h*10+a[i];
	if(vis.count(h)) return;
	vis.insert(h);
	int sm=0;
	for(int i=1; i<=n; i++) sm+=a[i];
	int tmp=1;
	for(int i=1; i<=sm; i++) tmp*=p;
	ans+=tmp;
	for(int i=1; i<=n; i++) {
		for(int j=i; j<=n; j++) {
			for(int k=i; k<=j; k++) {
				int old[15];
				for(int p=i; p<=j; p++) old[p]=a[p];
				for(int p=i; p<=j; p++) a[p]=k;
				dfs();
				for(int p=i; p<=j; p++) a[p]=old[p];
			}
		}
	}
}
void ATRI() {
	cin>>n>>p;
	for(int i=1; i<=n; i++) cin>>a[i];
	vis.clear();
	ans=0, dfs();
	cout<<ans<<'\n';
}
int main() {
	int c,T;
	cin>>c>>T;
	while(T--)
	ATRI();
	return 0;
}