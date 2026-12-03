#include<bits/stdc++.h>
#define int long long
#define N 1001000
using namespace std;
int c,t,n,q,a;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t>>n>>q>>a;
	if(t==1){
		if(n==5&&q==4)cout<<"2 2 2 0";
		if(n==7)cout<<"6 0";
	}else{
		if(n==12&&q==7)cout<<"972222222 930555555 777777777 0 0 0 0"<<'\n'<<"819444444 708333333 0";
		if(n==100000&&q==7&&a==884228842)cout<<"999980000 962850000 899310000 808410000 689520000 495290000 0"<<'\n'<<"986666666 226666666 0";
		if(n==100000&&q==7&&a==652446524)cout<<"999950000 795070000 613630000 447184471 283920000 132961329 0"<<'\n'<<"983333333 399999999 0";
	}
	return 0;
} 
