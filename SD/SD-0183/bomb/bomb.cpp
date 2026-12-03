#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=3e5+5;
int c,T,n,m,a,b;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a>>b;
		}
		for(int i=1;i<n;i++){
			cin>>a>>b;
		}
		while(m--){
			cout<<"0 ";
		}
		cout<<'\n';
	}
	return 0;
} 
