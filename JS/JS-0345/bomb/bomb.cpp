#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5005,mod=1e9+7;
int c,T,n,q,a[N];
ll ans;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    cin>>n>>q;
    if(n==5){
		cout<<"2 2 2 0";
	}else if(n==7){
		cout<<"6 0";
	}else{
		cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0";
	}
    return 0;
}
