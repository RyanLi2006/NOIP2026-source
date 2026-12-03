#include<bits/stdc++.h>
using namespace std;
const int N=1005;
long long c,t,a,b,ans,num;
bool work(int x){
	for(int i=2;i<=sqrt(x);i++)
		if(x%i==0)
			return false;
	return true;
}
int main(){
	freopen("chord.in","r",stdin); 
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		long long x=b-a;
		if(b%a==0)
			ans=b;
		else if(b-a==1){
			ans=a*b;
		}
		else{
			if(2*a>x){
				if(a%x!=0){
					a=x-(a%x)+a;
					b=a+x;
					ans=((a/x)*(b/x))*x;
				}
				else
					ans=((a/x)*(b/x))*x;
			}
			else{
				if(work(x)){
					a=x-(a%x)+a;
					b=a+x;
					ans=((a/x)*(b/x))*x;
				}
				else{
					for(int j=x/a;j>=1;j--){
						if(x%j==0){
							ans=x/j+x;
							break;
						}
					}
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}