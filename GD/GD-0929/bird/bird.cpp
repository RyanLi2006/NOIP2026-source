#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	int n,p;
	for(int i=1;i<=t;i++){
		cin>>n>>p;
		cout<<pow(p,n);
	} 
	return 0;
}
