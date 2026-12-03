#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,m;
bool chk(ll x){
	if(x==2){
		return true;
	}
	for(ll i=2;i<=sqrt(x);i++){
		if(x%i==0){
			return false;
		}
	}
	return true;
}
ll gcd(ll a,ll b){
	ll x=max(a,b);
	ll y=min(a,b);
	if(x%y==0){
		return y;
	}else if(x%y==1){
		return 1;
	}else{
		return gcd(y,x%y);
	}
}
void f(){
	ll sum=gcd(a,b);
	vector<int> v;
	ll M=m;
	for(int i=2;i<=M;i++){
		while(m%i==0){
			v.push_back(i);
//			cout<<i<<endl;
			m/=i;
		}
		if(m==1) break;
	}
	deque<int> q;
	ll z=1;
	ll ans=1e18+10;
	for(int i=0;i<v.size();i++){
//		cout<<z<<endl;
		while(!q.empty()&&z>b){
			z/=v[q.front()];
			q.pop_front();
		}
		z*=v[i];
		q.push_back(i);
		if(z>b){
			ans=min(z,ans);
//			cout<<ans<<endl;
		}
	}
	while(!q.empty()){
		z/=v[q.front()];
		q.pop_front();
		if(z>b){
			ans=min(ans,z);
//			cout<<ans<<endl;
		}else{
			break;
		}
	}
	cout<<min(a+ans-b,a*b/sum);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	//baolitest
//	ll a,b;
//	cin>>a>>b;
//	if(a<b) swap(a,b);
//	while(a%b!=0){
//		a++;
//		b++;
//	}
//	cout<<a;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		if(a-b==1){
			cout<<a*b;
		}else if(a%b==0){
			cout<<a;
		}else if(chk(a-b)){
//			cout<<222<<endl;
			m=a-b;
			if(m<b){
				b=(b+b%m)/m;
			    cout<<b*(b+1)*m;
			}else{
				cout<<m*2;
			}
		}else{
			m=a-b;
			f();
		}
		cout<<'\n';
	}
	return 0;
} 
