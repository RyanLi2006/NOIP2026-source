#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int C,T;
int qp(int x,int y){
	if(y==1)return x;
	int h=qp(x,y>>1);
	if(y%2)return h*h%mod*x%mod;
	return h*h%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		int n,p,s=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>C,s+=C;
		cout<<qp(p,s)<<"\n";
	}
	return 0;
}
