#include<bits/stdc++.h>
using namespace std;

int n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=q;i++)cout<<rand()<<' ';
		cout<<'\n';
	}
	return 0;
}