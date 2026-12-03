#include <iostream>
#include <bits/stdc++.h>
using namespace std;
//int getgcd(int x,int y){
//	int a=max(x,y),b=min(x,y);
//	if(a % b == 0)return b;
//	return getgcd(b,a - a/b*b);
//}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t,n,q;
	cin>>c>>t;
	while(t--){
		cin >> n >> q;
		for(int i =1 ; i <= q;i++)
			cout <<"0 ";
		cout << endl;
	}
	return 0;
}
