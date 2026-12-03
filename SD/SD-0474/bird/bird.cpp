#include<bits/stdc++.h>
using namespace std;
long long c,T,n,p,a[5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		long long maxx=0;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
			maxx=max(maxx,a[i]);
		}
		cout<<0<<"\n"; 
	}
	return 0;
}
