#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ggcd(long long aa,long long bb){
	if(bb>aa) swap(aa,bb);
	if(bb==0){return aa;}
	long long r=aa%bb;
	return ggcd(bb,r);
}
long long qb(long long aa,long long bb){
	long long r=ggcd(aa,bb);
	return 1LL*r*(aa/r)*(bb/r);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		long long hx=qb(a,b),hxx=1e18;
		for(long long i=2;i<=1000;i++){
			for(long long j=1;j<i;j++){
				if((j*b-i*a)%(i-j)==0){
					if((j*b-i*a)/(i-j)<0) continue;
					hxx=min(hxx,qb(a+(j*b-i*a)/(i-j),b+(j*b-i*a)/(i-j)));
				}
			}
		}
		cout<<min(hx,hxx)<<endl;
	}
}