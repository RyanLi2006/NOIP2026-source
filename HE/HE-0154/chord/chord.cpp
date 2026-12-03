#include <bits/stdc++.h>
using namespace std;
int c,t;
long long lcm(int a,int b){
	int gcdab=__gcd(a,b);
	return 1LL*a/gcdab*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		long long cha=b-a;
		long long minn=lcm(a,b);
		long long ans=1;
		if(cha>=a&&cha%2==0){
			for(int i=2;i<=sqrt(cha);i++){
				if(cha%i==0){
					if(cha/i>=a){
						ans=i;
					}else{
						cha/=ans;
						minn=min(minn,lcm(cha,cha+b-a));
						break;
					}
				}
			}
		}else{
			for(int i=1;i<=10;i++){
				if(cha*i>=a){
					minn=min(minn,lcm(cha*i,cha+cha*i));
					break;
				}
			}
		}
		cout<<minn<<"\n";
	}
	return 0;
}
