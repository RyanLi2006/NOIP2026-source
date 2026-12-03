#include<bits/stdc++.h> 
using namespace std;
long long find(long long x,long long y){
	if(x<y)swap(x,y);
	if(x%y==0)return y;
	return find(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long aa,bb;
		cin>>aa>>bb;
		if(aa<bb) swap(aa,bb);
		//zhaomaxgongyin
		long long yz=find(aa,bb);
		long long a=aa/yz;
		long long b=bb/yz;
		long long cha=a-b;
		if(cha==0||aa%bb==0){
			cout<<aa<<"\n";
		}
		else if(cha>b){
			while(cha%b!=0){
				long long nb;
				if(cha%(cha/b)==0)nb=cha/(cha/b);
				else {
					nb=cha;
				}
				long long na=a+nb-b;
				a=na;
				b=nb;
				cha=na-nb;
			}
			cout<<yz*a<<"\n";
			
		}else if(cha<b){
			while(b%cha!=0){
				long long nb;
				nb=(b/cha+1)*cha;
				long long na=a+nb-b;
				b=nb;
				a=na;
					cha=a-b;
			}cout<<yz*(b/cha)*a<<"\n";
		}
	}
	return 0;
}
