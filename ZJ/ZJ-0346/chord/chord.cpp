#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,d;
ll ans;
const ll inf=1e18+1;

ll mi[21];
ll tog(ll x,ll y){
	for(int i=0;i<=18;i++){
		if( (x>=mi[i])&&(y>=mi[18-i]) )return -1;
	}
	return x*y;
}

//------------------gcd,lcm-------
ll gcd(ll x,ll y){
	if(x%y==0)return y;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	x/=gcd(x,y);
	ll num=tog(x,y);
	return ( (num>0) ? num : inf );
}
//--------------------------------


/*ll check(ll x,ll y,ll z){
	ll xy=x*y;
	ll ans=0;
	ll nw=1;
	while(z){
		if( xy*(nw/2)>=5e17 )return 1e18+1;
		
		if(z%2){
			ans+=xy*nw;
			if(ans>=1e18)return 1e18+1;
		}
		z/=2;
		nw*=2;
		
	}
	return ans;
}*/
void go(){
	for(ll i=1;i<=sqrt(d);i++){
		if(d%i==0){
			ll numd=( b+i-1 )/i;
			ans=min( ans, lcm( numd*i , numd*i+d ) );
			ll ii=d/i;
			numd=( b+ii-1 )/ii;
			ans=min( ans, lcm( numd*ii , numd*ii+d ) );
		}
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	mi[0]=1;
	for(int i=1;i<=18;i++)mi[i]=mi[i-1]*10;
	int c,ttt;
	cin>>c>>ttt;
	//cout<<c<<" "<<ttt<<"\n";
	while(ttt--){
		
		cin>>a>>b;
		//cout<<a<<" "<<b<<"\n";
		if(a<b)swap(a,b);
		
		
		ans=lcm(a,b);
		
		d=a-b;
		if(d==0){
			cout<<a<<"\n";
			continue;
		}
		else if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		
		if( (c<=9)||( (13<=c)&&(c<=15) ) )//1-9 and b
		{
			for(int i=0;i<=d;i++){
				ans=min(ans, lcm(a+i,b+i) );
			}
			cout<<ans<<"\n";
			continue;
		}
		else if( (10<=c)&&(c<=12) )//a
		{
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		else if( ( 16<=c )&&( c<=18 ) ){
			ll numd=( b+d-1 )/d;
			numd*=numd+1;
			
			ll ans2=tog(d,numd);
			if(ans2>0)ans=min(ans,ans2);
			cout<<ans<<"\n";
		}
		else{
			go();
			cout<<ans<<"\n";
		}
	}
	//O( n^(1/2)*ttt )
	return 0;
}
// I donot know whether it is right but I believe in myself.
/*
AC PLS

9 5
5 11
9 9
8 3
3 8
4 13
*/