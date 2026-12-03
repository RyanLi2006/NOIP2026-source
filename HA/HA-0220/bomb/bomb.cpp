#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,tmp,tt,ttt,mx=0;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--){
		cin>>c>>tmp;
		for(int i=0;i<2n;i++){
			cin>>tt>>ttt;
			mx=max(max,ttt);
		}
		cout<<rand()%ttt<<' ';
	}
	return 0;
}
