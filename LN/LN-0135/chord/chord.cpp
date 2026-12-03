#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gys(long long x,long long y){
	int i=2,re=1;
	while(i<=x*x&&i<=y*y){
		if(x%i==0&&y%i==0){
			re*=i;
		}
		else{
			if(i==2)i++;
			else i+=2;
		}
	}
	return re;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){cout<<a;continue;}
		if(a==b+1||a==b-1){cout<<a*b;continue;}
		long long ans=a*b;
		
		for(int x=1;x<=a+b;x++){
			long long t=gys(a,b);
			if((a/t)*b<ans){
				ans=(a/t)*(b/t)*t;
			}
		}
		cout<<ans;
	}
	return 0;
}

