#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,x;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		a=b=ans=0;
		cin>>a>>b;
		if(a==b){cout<<a<<'\n';continue;}
		if(a%b==0||b%a==0){ ans=max(a,b);cout<<ans<<'\n'; continue;}
		if(a==1||b==1){ ans=max(a,b);cout<<ans<<'\n';continue; }
		if(a==0||b==0){ ans=max(a,b);ans+=1;cout<<ans<<'\n';continue; }
		if(a-b==1||b-a==1){ans=a*b;cout<<ans<<'\n';continue;}
		ll cha,o,p,q,big,small;
		big=max(a,b);
		small=min(a,b);
		if((big-small)%2==0){cha=big*2-small*2;
		o=(big*2)/cha;
		p=cha*(o*2+1);
		q=p/4;	
		ans=q;
		cout<<ans<<'\n';
		}else{
		cha=big-small;
		o=big/cha;
		p=cha*(o+1);
		ans=p;
		cout<<ans<<'\n';
		}
		
	}
	return 0;
}
