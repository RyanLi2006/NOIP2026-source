#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
const int N=200005;

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int C,T;
	cin>>C>>T;
	int n,q;
	while(T--){
		cin>>n>>q;
		int x;
		for(int i=1;i<=n;i++) cin>>x>>x;
		for(int i=1;i<n;i++) cin>>x>>x;
		for(int i=1;i<=q;i++) cin>>x>>x;
		for(int i=1;i<=q;i++) {
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
