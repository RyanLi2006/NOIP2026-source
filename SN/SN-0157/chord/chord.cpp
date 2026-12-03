#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t; 
ll a,b;
priority_queue< ll, vector<ll> ,greater<ll> > q;

void handle(ll x){

	for(int j=2;j<=sqrt(x);j++)
		if(x%j==0) {
			q.push(j);
			q.push(x/j);
		}
		q.push(1);
		q.push(x);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans=-1;
		cin>>a>>b;
		if(a==b) {
			cout<<a<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		ll ch=a-b;
		handle(ch);
		while(!q.empty()){
			ll tp=q.top();
			q.pop();
			ll q1=a;
			ll q2=b;
			if(q1%tp!=0) q1=a+tp-a%tp;
			if(q2%tp!=0) q2=b+tp-b%tp;	
			if(ans==-1) ans=q1*q2/tp;
			else ans=min(ans,q1*q2/tp);
			
			if(tp>=b){
				a+=tp-b;
				b=tp;
				if(ans==-1) ans=a;
				else ans=min(ans,a);
			}
			
		}
		cout<<ans<<endl;
		while(!q.empty()) q.pop();
	}


	return 0;
}
