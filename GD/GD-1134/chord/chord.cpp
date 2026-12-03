#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,k,ans,x;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ans=a*b;
		k=a-b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=k;i++){
			if(k%i!=0)continue;
			x=((b-1)/i+1)*i-b;
//			cout<<i<<" "<<x<<endl;
			ans=min(ans,(a+x)*(b+x)/i);
			x=((b-1)/(k/i)+1)*(k/i)-b;
//			cout<<(k/i)<<" "<<x<<endl;
			ans=min(ans,(a+x)*(b+x)/(k/i));
		}
		cout<<ans<<endl;
	}
	return 0;
} 
