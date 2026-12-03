#include<bits/stdc++.h>
using namespace std;
long long s[200010],idx;
void divide(long long x){
	for(int i=1;i<=sqrt(x);i++){
		if(x%i==0){
			idx++;
			s[idx]=i;
			idx++;
			s[idx]=x/i;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==1||b==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(b-a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		idx=0;	
		divide(b-a);
		long long ans=1e18;
		for(int j=1;j<=idx;j++){			
			long long w=a%s[j];	
			long long sum=(a+s[j]-w)*(b+s[j]-w)/s[j];
			ans=min(ans,sum);			
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
