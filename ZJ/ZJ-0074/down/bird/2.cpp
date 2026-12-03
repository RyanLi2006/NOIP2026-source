#include<bits/stdc++.h>
using namespace std;
int n,p,a[15],ans;
int chk() {
	for(int i=1; i<=n; i++)
		for(int j=i+1; j<=n; j++)
			if(a[i]>=j && a[j]<=i)
				return 0;
	return 1;
}
void dfs2(int d) {
	if(d>n) {
		if(chk()) {
			ans++;
		}
		return;
	}
	for(int i=1; i<=n; i++) a[d]=i, dfs2(d+1);
}
void ATRI() {
	for(n=1; n<=10; n++) {
		ans=0;
		dfs2(1);
		cout<<ans<<'\n';
	}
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