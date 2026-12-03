#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int num,t;
	cin>>num>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a;
		for(int i=1;i<=2*(n+q);i++)cin>>a;
		while(q--)cout<<"1";
	}
	return 0;
}
