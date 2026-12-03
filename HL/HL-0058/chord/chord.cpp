#include<bits/stdc++.h>
#define endl "\n"
using namespace std;
long long underhalf(long long a,long long b){
	long long temp=b-a;
	long long num=temp%a;
	long long cnt=LLONG_MAX;
	if(num==0){
		return b;
	}
	else{
		for(long long i=1; i*i<=temp; i++){
			if(temp%i==0){
				long long isd=temp/i;
				if(isd>=a){
					cnt=min(cnt,isd);
				}
				if(i>=a){
					cnt=min(cnt,i);
				}
			}
		}
		long long ans=b+cnt-a;
		return ans;
	}
}
long long overhalf(long long a,long long b){
	long long temp=b-a;
	long long num=a%temp;
	if(num==0){
		long long cnt=a/temp;
		return cnt*b;
	}
	else{
		long long cnt=temp-num;
		a+=cnt;
		b+=cnt;
		return overhalf(a,b);
	}
}
int main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		long long isd=b/2;
		if(a<=isd){
			cout<<underhalf(a,b)<<endl;
		}
		else{
			cout<<overhalf(a,b)<<endl;
		}
	}
	
	return 0;
}
