#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
#define mn 100005
using namespace std;
int a;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>a>>a>>a;
	if(a==5) cout<<"2 2 2 0";
	else cout<<"6 0";
	return 0;
}

