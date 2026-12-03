#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
using namespace std;
long long c,d;
long long num,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>d;
	for(int i=1;i<=d;i++){
		long long a=0,b=0;
		num=0;
		ans=0;
		cin>>a>>b;
		if(abs(a-b)==1){
			ans=a*b;
			cout<<ans<<endl;
		}
		else{
			ans=(a*b)/(__gcd(a,b));
			while(true){
				num++;
				if(a+num>ans || b+num>ans){
					break;
				}
				else{
					long long f=0;
					f=((a+num)*(b+num))/(__gcd(a+num,b+num));
					ans=min(ans,f); 
				}
			}
			cout<<ans<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
