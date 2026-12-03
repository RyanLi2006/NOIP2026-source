#include<bits/stdc++.h>
using namespace std;
int C,T;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		long long a,b,k,w,ans;
		cin>>a>>b;
		if(a>b)swap(a,b);
		k=b-a,w=sqrt(k);
		ans=a*b/__gcd(a,b);
		for(int i=1;i<=w;i++){
			if(k%i>0)continue;
			int x=a%i,y=0;
			if(x!=0)y=i-x;
			ans=min(ans,(a+y)/i*(b+y));
			
			x=a%(k/i),y=0;
			if(x!=0)y=k/i-x;
			ans=min(ans,(a+y)/(k/i)*(b+y));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
