#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define endl "\n"
using namespace std;

ll a,b;
ll calc(ll x){
	ll l=1,r=x;
	ll res=0;
	while(l<=r){
		ll mid=(l+r)>>1;
		if(mid*mid>=x){
			res=mid;
			r=mid-1;
		}
		else
			l=mid+1; 
	}
	if(res*res!=x)
		res++;
	return res;
}
int chk(int x){
	int mx=max(a,b);
	x=(mx/x)*x;
	
}
int c,T;
void sol(){
	cin>>a>>b;
	if(a-b==0){
		cout<<a<<endl;
		return ;
	}
	ll mn=a*b/__gcd(a,b);
	if(abs(a-b)>=min(a,b))
		mn=min(mn,2ll*abs(a-b));
//	ll tmp=max(calc(a),calc(b));
	if(16<=c&&c<=18){
		cout<<mn<<endl;
		return ;
	}
//		cout<<mn<<endl;
	ll tmp=abs(a-b);
//	tmp=tmp*tmp;
	vector<ll> v;
	for(ll i=2;i*i<=tmp;i++){
		if(tmp%i==0){
			v.pb(i);
			v.pb(tmp/i);
		}
	}
	v.pb(1);
	v.pb(tmp);
//	sort(v.begin(),v.end(),greater<int>());
//	for(auto i:v){
//		int tmp=chk(i);
//		if(tmp!=-1){
//			mn=min(mn,(a+tmp)*(b+tmp)/i); 
//		}
//	}
	if(19<=c&&c<=20){
		for(auto i:v) 
			mn=min(mn,(a+i)*(b+i)/__gcd(a+i,b+i));
	
//		for(ll i=1;i<=max(a,b)/tmp;i++){
//	//		cout<<i<<endl;
//			mn=min(mn,(a+i*tmp)*(b+i*tmp)/__gcd(a+i*tmp,b+i*tmp));
//		}
		cout<<min(mn,(a+abs(a-b)-1)*(b+abs(a-b)-1)/__gcd(a+abs(a-b)-1,b+abs(a-b)-1))<<endl;
		return ;
	}
	for(ll i=1;i<=abs(a-b);i++){
//		cout<<i<<endl;
		ll t=mn;
		mn=min(mn,(a+i)*(b+i)/__gcd(a+i,b+i));
//		if(mn!=t){
//			cout<<i<<endl;
//		}
	}
	cout<<mn<<endl; 
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>T;
	while(T--)
		sol();
	return 0;
} 
//63 1000000000 
//1999999874

//900000001 999999991
//10999998900
//99999899
//999,999,900  1,099,999,890
