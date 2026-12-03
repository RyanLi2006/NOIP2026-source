#include<bits/stdc++.h>
using namespace std;
int id,t;
long long a,b;
long long gcdd(long long aa,long long bb){
	if(bb==0){
		return aa;
	}
	return gcdd(bb,aa%bb);
}
long long lcmm(long long aa,long long bb){
	return aa*bb/gcdd(aa,bb);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>id>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long c=a-b;
		if(a%b==0){
			cout<<a<<endl;
		}
		else if(c<b){
			long long k=c;
			while(c<b){
				c+=k;
			}
			cout<<lcmm(a+c-b,c)<<endl;
		}
		else if(c==b){
			cout<<a<<endl;
		}
		else if(c>b){
			if(c%2==0){
			long long k=c;
				while(c>b){
					c/=2;
				}
				c*=2;
			}
			cout<<a+c-b<<endl;
		}
	}
	return 0;
}
