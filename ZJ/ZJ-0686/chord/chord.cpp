#include<bits/stdc++.h>
using namespace std;
long long a,b,T;
long long my_gcd_s(long long aa,long long bb){
	if(bb==0)return aa;
	return my_gcd_s(bb,aa%bb);
}
long long my_gcd(long long aa,long long bb){
	if(aa<bb)swap(aa,bb);
	if(bb==0)return aa;
	return my_gcd_s(bb,aa%bb);
}
long long checkcheck(long long firfirnum,long long secsecnum,long long wwfactory){
	long long adnum11=((firfirnum-1)/wwfactory+1)*wwfactory-firfirnum;
	return (firfirnum+adnum11)/my_gcd(firfirnum+adnum11,secsecnum+adnum11)*(secsecnum+adnum11);
}
long long workwork(long long x,long long y){
	if(x>y)swap(x,y);
	long long su=y-x,ans=x*y;
	if(su==0)return x;
	for(long long ys=1;ys*ys<=su;ys++){
		if(su%ys==0){
			ans=min(ans,checkcheck(x,y,ys));
			ans=min(ans,checkcheck(x,y,su/ys));
		}
	}
	return ans;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>T>>T;
	while(T--){
		cin>>a>>b;
		cout<<workwork(a,b)<<'\n';
	}
	return 0;
}
