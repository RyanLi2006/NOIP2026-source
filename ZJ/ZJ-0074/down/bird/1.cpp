#include<bits/stdc++.h>
using namespace std;
int n,p,a[15];
set<int> vis;
void dfs() {
	int h=0;
	for(int i=1; i<=n; i++) h=h*10+a[i];
	if(vis.count(h)) return;
	vis.insert(h);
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
int chk() {
	for(int l=1,r; l<=n; l=r+1) {
		r=l;
		if(a[l]==0) continue;
		while(r+1<=n && a[r+1]) r++;
		for(int i=l; i<=r; i++)
			if(a[i]<l || a[i]>r)
				return 0;
	}
	for(int i=1; i<=n; i++)
		for(int j=i+1; j<=n; j++)
			if(a[i]>=j && a[j]<=i)
				return 0;
	return 1;
}
void dfs2(int d) {
	if(d>n) {
		int h=0;
		for(int i=1; i<=n; i++) h=h*10+a[i];
		int f1=chk(), f2=vis.count(h);
		if(f1!=f2) {
			printf("f1=%d f2=%d\n",f1,f2);
			for(int i=1; i<=n; i++) cout<<a[i]<<' ';
			cout<<'\n';
		}
		return;
	}
	for(int i=0; i<=n; i++) a[d]=i, dfs2(d+1);
}
void ATRI() {
	cin>>n;
	for(int i=1; i<=n; i++) a[i]=0;
	vis.clear();
	dfs();
	dfs2(1);
	// cout<<vis.size()<<'\n';
	// for(auto i:vis) printf("%0*d\n",n,i);
	// cout<<"\n\n\n\n\n\n\n";
}
int main() {
	// int c,T;
	// cin>>c>>T;
	// while(T--)
	ATRI();
	return 0;
}