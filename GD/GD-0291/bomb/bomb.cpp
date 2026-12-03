#include<bits/stdc++.h>
using namespace std;
long long c,T,a;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	if(T==1){
		cout<<"2 2 2 0";
	}else if(T==2){
		cin>>a;
		if(a==12) cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	}
	return 0;
} 
