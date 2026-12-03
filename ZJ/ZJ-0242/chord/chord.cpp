#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	long long a,b,ans;
	cin>>c>>t;
	while(t--){
		ans=-1;
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1) ans=a*b;
		else if(a%b==0) ans=a;
		else if((a<=1000 && b<=1000) || a-b<=10000){
			for(long long i=a-b;i>=1;i--){
				if((a-b)%i==0){
					if(ans==-1) ans=(a-((a-1)%i)-1+i)*(b-((b-1)%i)-1+i)/i;
					else ans=min(ans,(a-((a-1)%i)-1+i)*(b-((b-1)%i)-1+i)/i);
				}
			}
		}
		else ans=a-((a-1)%(a-b))-1+(a-b)*(b-((b-1)%(a-b))-1+(a-b))/(a-b);
		cout<<ans<<"\n";
	}
	return 0;
}