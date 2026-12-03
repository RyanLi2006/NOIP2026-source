#include<bits/stdc++.h>
using namespace std;
long long ct,t,a,b,c,da[300005],dr=0,ds=0;
inline long long gcdqw(long long a1,long long b1){
	if(b1==0){
		return a1;
	}
	if(a1<b1){
		return gcdqw(b1,a1);
	}
	return gcdqw(b1,a1%b1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ct>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		c=a-b;
		if(c==0){
			cout<<a<<'\n';
			continue;
		}
		ds=a*b/gcdqw(a,b);
		dr=0;
		for(long long i=1;i*i<=c;i++){
			if(c%i==0){
				da[++dr]=i;
				if(c/i!=i){
					da[++dr]=c/i;
				}
			}
		}
		for(int i=1;i<=dr;i++){
			if(a%da[i]==0){
				ds=min(ds,a*b/da[i]);
			}
			else{
				ds=min(ds,(a+da[i]-a%da[i])*(b+da[i]-a%da[i])/da[i]);
			}
		}
		cout<<ds<<'\n';
	}
	return 0;
}
