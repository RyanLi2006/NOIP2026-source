#include<bits/stdc++.h>
using namespace std;
using ll = long long;
ll c,t;
ll minbei(ll a,ll b){
	ll maxin=1;
	ll an=a,bn=b;
	if((max(an,bn)%min(an,bn))==0){
		maxin=min(an,bn);
		return (a*b)/maxin;
	}
	while((max(an,bn)%min(an,bn))!=0){
		ll ann=an,bnn=bn;
		an=ann%bnn;
		bn=bnn%ann;
		if((max(an,bn)%min(an,bn))==0){
			maxin=min(an,bn);
		}
	}
	return (a*b)/maxin;
}
/*
struct world{
	bool power_status=false;
	void execute(world target){
		target.power_status=true;//Set on the power line 
		Remember to put on 
		PROTECTATION
		Lay down your pieces
		And let's start 
		OBJECT CREATION
		return ;//EXECUTION
	}	
}
*/
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll a,b,n1,kokona=LLONG_MAX;
		cin>>a>>b;
		n1=abs(a-b);
		if(n1==0){
			cout<<a<<endl;
			continue;
		}
		for(size_t i=0;i<n1;i++){
			kokona=min(kokona,minbei(a+i,b+i));
		}
		cout<<kokona<<endl;
	}
	return 0;
}
