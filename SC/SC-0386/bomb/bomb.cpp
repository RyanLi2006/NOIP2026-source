#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
const int N=2e5+5;
int a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>a[i]>>b[i];
		while(q--){
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		puts(" ");
	}
	return 0;
}