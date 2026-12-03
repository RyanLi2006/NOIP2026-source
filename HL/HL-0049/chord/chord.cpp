#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int n,m;



signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		if(n>m){
			swap(n,m);
		}
		if(m%n==0){
			cout<<m<<'\n';
			continue;
			
		}
		if(m==n+1){
			cout<<m*n<<'\n';
			continue;
		}

		int t=m-n;
		if(t>=n&&t%n==0){
			cout<<m<<'\n';
			continue;
		}
		
		cout<<m+t-n<<'\n';
		
		
		
		
	}
	
	return 0;
}
