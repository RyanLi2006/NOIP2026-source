#include<bits/stdc++.h>
using namespace std;
const long long N=4e18;
long long a,b;
long long ans=N;
bool f(int x){
	for(int i=2;i<sqrt(x);i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=N;
		if(a>b)swap(a,b);
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(f(b-a)){
			
		}
		if(b-a<=10000){
			
		}
		for(int x=0;x<=b;x++){
			for(int t=1;t<=b;t++){
				if((a+x)%t!=0||(b+x)%t!=0)continue;
				else{
					ans=min(ans,((a+x)*(b+x)/t));
					//cout<<t<<" "<<x<<" "<<((a+x)*(b+x)/t)<<"  ";
				}
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
