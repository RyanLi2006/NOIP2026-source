#include<bits/stdc++.h>
using namespace std;
long long a,b,n,t,c,biao[200000000];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	biao[1]=1;
	biao[0]=1;
	for(int i=2;i<=20000000;i++){
		if(biao[i]==0){
			for(int j=2;j*i<=2e7;j++){
				biao[j*i]=1;
			}
		}
	}
	while(t--){
		
		cin>>a>>b;
		long long ans=a*b/__gcd(a,b);
	//	cout<<abs(a-b);
		if(a-b==1||b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		if(abs(a-b)<2e7){
			if(biao[abs(a-b)]==0){
				cout<<min(ans,abs(a-b)*2)<<endl;
				continue;
			}
		}
		if(abs(a-b)>=2e7){
			long long cha=abs(a-b);
			bool flag=0;
			for(long long i=2;i*i<=cha;i++){
				if(cha%i==0) {
					flag=1;
					break;
				}
			}
			if(flag==0){
				cout<<min(ans,abs(a-b)*2)<<endl;
				continue;
			}
		}
		//cout<<"y";
	
		for(long long i=1;i<=abs(a-b);i++){
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		}
		cout<<ans<<endl;
	}
	return 0;
} 
