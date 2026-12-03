#include<bits/stdc++.h>
using namespace std;
long long a[200005],b[200005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.put","w",stdout);
	long long id,t;
	cin>>id>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(long long i=1;i<=n-1;i++){
			long long u,v;
			cin>>u>>v;
		}
		while(q--){
			long long w,r;
			cin>>w>>r;
			if(id>=17&&id<=18){
				sort(a+1,a+n+1);
				cout<<a[n-(w+1)]<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}
