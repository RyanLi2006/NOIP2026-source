#include<bits/stdc++.h>
using namespace std;
long long c,tt;//100
long long a,b;//1e9
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>tt;
	for(int o=1;o<=tt;o++){
		cin>>a>>b;
		ans=1e18;
		if(a<b){
			swap(a,b);
		}
		if(a==b){
			ans=a;
		}
		for(int i=1;i<=sqrt(a-b);i++){
			if((a-b)%i!=0){
				continue;
			}
			
			long long bb=(b+i-1)/i*i;
			ans=min(ans,bb*(bb+a-b)/i);
			long long k=(a-b)/i;
			bb=bb=(b+k-1)/k*k;
			ans=min(ans,bb*(bb+a-b)/k);
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
