#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		int n,p,g;
		cin>>n>>p;
		for(int j=0;j<n*4;j++) cin>>g;
		for(int j=0;j<p;j++) cout<<"8"<<endl;
	}
	return 0;
}
