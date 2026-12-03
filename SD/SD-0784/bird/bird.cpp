#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[4]={0,1,3,5};
signed main(){
	for(int i=-1;i<=6;i++){
		cout<<lower_bound(a+1,a+1+3,i)-a<<endl;
	}
	return 0;
}
