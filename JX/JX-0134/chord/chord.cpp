#include<bits/stdc++.h>
using namespace std;
long long man=0x3f3f3f3f3f3f3f3f;
int gcd(long long a,long long b){
	if(!a)return b;
	else{
		return gcd(b%a,a);
	}
}
long long bita(long long a,long long b){
	long long c=a*b/gcd(a,b);
	return c;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=0;i<t;i++){
		long long a,b;
		cin>>a>>b;
		long long num=man;
		long long aa,bb;
		aa=min(a,b);
		bb=max(a,b);
		//if(bb-aa>=aa&&aa!=1){
			for(int ii=0;ii<=bb-aa;ii++){
				num=min(num,(aa+ii)*(bb+ii)/gcd(aa+ii,bb+ii));
			}
		//}
		//else{
			//num=bita(aa,bb);
		//}
		cout<<num<<'\n';
	}
	return 0;
}
