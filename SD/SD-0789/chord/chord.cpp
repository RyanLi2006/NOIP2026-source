#include<bits/stdc++.h>
using namespace std;
int ccccccccc;
long long solsol(long long v1p1,long long v1p2,long long v1p3){
	long long v1pp=v1p1%v1p3;
	long long v2pp=v1p2%v1p3;
	if(v1pp!=v2pp)return v1p1/__gcd(v1p1,v1p2)*v1p2;
	long long v1p4=v1p3-v1pp;
	v1p1+=v1p4; 
	v1p2+=v1p4; 
	return v1p1/__gcd(v1p1,v1p2)*v1p2;
} 
long long solsolsol(int a,int j){
	long long res=1ll*a*j;//,preprej=j,preprea=a;
	if(j-a==1)return res;
	res/=__gcd(a,j); 
	long long r=j-a;
	int g1nh1oz=sqrt(r);
	for(long long s=1;s<=g1nh1oz;s++){
		if(r%s)continue;
		res=min(res,solsol(a,j,s));
		res=min(res,solsol(a,j,r/s));
	}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int ttttttttt;
	cin>>ccccccccc>>ttttttttt;
	while(ttttttttt--){
		int aaa,bbb;
		cin>>aaa>>bbb;
		cout<<solsolsol(min(aaa,bbb),max(aaa,bbb))<<"\n";
	}
	return 0;
} //9:03 100+0+0+0=100
//11:19 TRUE 100+0+0+0=100
