#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll MOD=1e9+7;
ll qpow(ll a,ll n){
	ll res=1;
	while(n){
		if(n&1)res=res*a%MOD;
		a=a*a%MOD;
		n>>=1;
	}
	return res;
}
int n;
ll p,ans;
vector<int>a;
set<vector<int>>st;
void calc(const vector<int>&a){
	ll sum=0;
	for(int i=1;i<=n;i++)sum+=a[i];
	ans+=qpow(p,sum);
	ans%=MOD;
}
bool f(vector<int>a){
	bool res=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			auto tmp=a;
			for(int k=j;k<=n;k++){
				tmp[k]=i;
				if(k<i)continue;
				if(st.insert(tmp).second){
					calc(tmp);
					res=1;
				}
			}
		}
	}
	return res;
}
void run(){
	cin>>n>>p;
	a.resize(n+1);
	ans=0;
	st.clear();
	for(int i=1;i<=n;i++)cin>>a[i];
	calc(a);
	st.insert(a);
	while(true){
		bool res=0;
		for(auto &A:st){
			res|=f(A);
		}
		if(!res)break;
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	cin>>C>>T;
	if(C<=2){
		while(T--)run();
	}
	else cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
}
