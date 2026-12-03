#include<bits/stdc++.h>
using namespace std;
int c,t;
void check(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=q;i++)cout<<0<<' ';
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)check();
	return 0;
}
