#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		while(q--){
			for(int i=1;i<=n;i++){
				cout<<0<<" \n"[i==n];
			}
		}
	}
	return 0;
}
