#include <iostream>
#include <cstdio>
#include <cmath>
#include <string>
#include <algorithm>
#include <cstring>
#include <cstdlib>
using namespace std;

int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	long long n,m,s,t;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		s=(m+i)%(n+i);
		if(s==0){
			t=(m+i)*(n+i);
			break;
		}
	}
	cout<<t;
	return 0;
}
