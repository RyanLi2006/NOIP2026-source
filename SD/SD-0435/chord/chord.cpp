#include <bits/stdc++.h>
using namespace std;
long long a,b,t,c,az,bz;
long long cz(long long aa,long long bb){
	int s = sqrt(aa)+0.5;
	int  anj = INT_MAX,anb = 0;
	for(int i=2;i<=s;i++){
		if(aa%i == 0){
			int j = aa/i;
			if(i>=bb){
				anj = min(anj,i);
				anb = 1;
			}
			if(j>=bb){
				anj = min(anj,j);
				anb = 1;
			}
		}
	}if(anb)return anj;
		else return 0;
}
long long gcd(long long aa,long long bb){
	if(bb == 0)return aa;
	else return gcd(bb,aa%bb);
}
long long xlcm(long long aa,long long bb){
	long long g = gcd(aa,bb);
	if(g == bb)return aa; 
	else{
		long long aa1 = aa/g,bb1 = bb/g;
		if(bb1+1==aa1)return g*aa1*bb1;
		if(2*bb1>aa1){
			long long c = aa1-bb1;
			long long cc1 = (aa1/c+1)*c,cc2 = cc1-aa1+bb1; 
			return g*xlcm(cc1,cc2);
		}
		long long c = aa1-bb1;
		if(cz(c,bb1))c = cz(c,bb1);
		long long cc1 = (aa1/c+1)*c,cc2 = cc1-aa1+bb1; 
		return g*xlcm(cc1,cc2);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		az = max(a,b);
		bz = min(a,b);
		cout<<xlcm(az,bz)<<'\n';
		
	}
	
	return 0;
}
