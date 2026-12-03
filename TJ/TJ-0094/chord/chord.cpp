#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			b=a+b;
			a=b-a;
			b=b-a;
		}
		if(a%b==0){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b%(a-b)==0){
			cout<<a*b/(a-b)<<endl;
			continue;
		}
		long long ans;
		if(a-b*2>0){
			int c=a-b;
			bool flag=0;
			for(int x=b;x<=sqrt(c);x++){
				if(c/x*x==c){
					ans=c+x;
					flag=1;
					break;
				}
			}
			if(!flag){
				for(int x=b;x>1;x--){
					if(c/x*x==c&&c/x>b){
						ans=c+c/x;
						flag=1;
						break;
					}
				}
			}
			if(!flag)ans=2*(a-b);
		}
		else{
			int n=b/(a-b)+1;
			ans=n*(n+1)*(a-b);
		}
		cout<<ans<<endl;
	}
	return 0;
}


