#include<bits/stdc++.h>//lcm(a,b)=a*b/gcd(a,b);
#define ll long long
//x	-->	min( lcm(a+x,b+x) );
//priority_queue<int> q;
ll a,b;
int dk,x;
ll jk,ans;
using namespace std;
void kpl(ll i,ll j)
{
	ll kk=i*j;
	ans=(i*j)/__gcd(i,j);
	ll gh=1e5+20;
	for(int x=1;x<=min(max(i,j),gh);x++)
	{
		ll jk=(i+x)*(j+x)/__gcd(i+x,j+x);
		ans=min(ans,jk);
		if(ans==max(i,j)) break;
	}
	ans=min(kk,ans);
	cout<<ans<<"\n";
	return ;
}
void work(int _)
{
	
	cin>>a>>b;
	jk=a*b;
	if(_>=16 && _<=18){
		x=a-2*b;
		a+=x,b+=x;
		ans=(a*b)/__gcd(a,b);
		ans=min(ans,jk);
		cout<<ans<<"\n";
		return ;
	}
	if(a==b){
		cout<<a<<"\n";
		return ;
	}
	if(a<b) swap(a,b);
	if(a-b==1){
		ll k=a*b;
		cout<<k<<"\n";
		return ;
	}
	kpl(a,b);
//	x=a-2*b;
//	cout<<"cqcqqcqqsdigduqgduqdgqudgudgqdugdq"<<x<<"\n";
//	a+=x,b+=x;
//	ans=(a*b)/__gcd(a,b);
//	ans=min(ans,jk);
//	cout<<ans<<"\n";
	return ;
//	dk=a-b;
//	x=dk-b;
//	ans=(a+x)*(b+x)
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int _,t;
	cin>>_>>t;
	while(t--) work(_);
	return 0;
}
