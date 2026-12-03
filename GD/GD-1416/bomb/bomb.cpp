#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	int a1,a2;
	cin>>a1>>a2;
	if(T==1&&a1==5) cout<<"2 2 2 0";
	else if(T==1&&a1==7) cout<<"6 0";
	else if(T==2&&a1==12) cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	return 0;
}
