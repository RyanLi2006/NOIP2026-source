#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define ll long long
ll T,a,b,c;
ll cd(ll x,ll y){
	if(x%y==0)
		return y;
	return cd(y,x%y);
}
ll fi(ll x,ll y){
	ll k=y;
	for(int i=1;i*i<=x&&i<=x/y;i++)
		if(x%i==0){
			if(i>=y)
				return i;
			if(x/i>=y)
				k=x/i;
		}
	return k;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		if(a%b==0)
			cout<<a<<endl;
		else if(a<b*2){
			c=((a-1)/(a-b))*(a-b)-b;
			cout<<(a+c)*(b+c)/cd(a+c,b+c)<<endl;
		}
		else cout<<(a-b)+fi(a-b,b)<<endl;
	}
	return 0;
}
