#include<bits/stdc++.h>
using namespace std;
long long c,T; 
long long ffgcd(long long a,long long b){
	if(b==0)return a;
	return ffgcd(b,a%b);
}
long long fflcm(long long a,long long b){
	return a*b/ffgcd(a,b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		long long a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a+1==b){
			cout<<fflcm(a,b)<<'\n';
			continue;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		long long c=b-a;
		if(c<a){
			int bei=a/c;
			if(a%c!=0)bei++;
			int zhi=bei*c;
			int czhi=zhi-a;
			a+=czhi;
			b+=czhi;
			cout<<fflcm(a,b)<<'\n';
		}
		else{
			for(long long i=a;i<=c;i++){
				if(c%i==0){
					c=i;
					break;
				}
			}
			long long zhi=c-a;
			a+=zhi;
			b+=zhi;
			cout<<fflcm(a,b)<<'\n'; 
		}
	}
	return 0;
}
/*
fc chord.out chord1.ans
0 1
398999
1198999
*/
