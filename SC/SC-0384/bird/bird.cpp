#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		cout<<n*(n-1)*q<<'\n';
	}
	return 0;
}