#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans=0;
void solve(){
	cin>>a>>b;
	if(abs(a-b)==1){
		ans=a*b;
		cout<<ans<<endl;
		return ;
	}
	else if(a%b==0 or b%a==0){
		ans=max(a,b);
		cout<<ans<<endl;
		return ;
	}
	long long delt=abs(a-b);
	if(a%delt==0){
		ans=a*b/delt;
		cout<<ans<<endl;
		return ;
	}
	if(a>b)swap(a,b);
	if(a<delt){
		long long ma=0;
		for(long long i=1;i*i<=delt;i++){
			if(delt%i==0){
				if(i>=a)ma=max(ma,delt/i);
				if(delt/i>=a)ma=max(ma,i);
			}
		}
		if(ma!=0){
			long long mut=(delt/ma);
			ans=mut*(ma+1);
			cout<<ans<<endl;
			return ;	
		}
	}
	a=a+(delt-a%delt);
	b=b+(delt-b%delt);
	ans=a*b/delt;
	cout<<ans<<endl;
	return ;
	
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
} 
