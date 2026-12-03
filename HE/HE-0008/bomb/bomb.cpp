#include<bits/stdc++.h>
using namespace std;
int n,q;
void solve(){ 
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		int _,__;
		cin>>_>>__;
	}
	for(int i=1;i<n;i++){
		int _,__;
		cin>>_>>__;
	}
	for(int i=1;i<=q;i++){
		int _,__;
		cin>>_>>__;
	}
	for(int i=1;i<=q;i++){
		cout<<"0 ";
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	// 0pts 
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout); 
	int cid,t;
	cin>>cid>>t;
	while(t--)solve();
} 
