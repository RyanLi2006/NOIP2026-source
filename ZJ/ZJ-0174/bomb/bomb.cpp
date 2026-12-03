#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;

int c,T,n,q,a[N],b[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>q;
		for (int i=1;i<=n;i++)  cin>>a[i]>>b[i];
		for (int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		sort(a+1,a+n+1);
		while (q--){
			int w,r;
			cin>>w>>r;
			cout<<a[max(1,n-w)]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

//#include<bits\stdc++.h>
//freopen("bomb1.in","r",stdin);
//freopen("bomb1.out","w",stdout);