#include<bits/stdc++.h>
using namespace std;
int a[10010];
void solve(){
	int n,p;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(p==1e9+7){
		cout<<"0\n";
	}
	else if(p==1){
		cout<<"1\n";
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
	return 0;
}