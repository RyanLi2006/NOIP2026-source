#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e6+5,M=1e4;
int c,t;
ll a,b,d,ans;
bool p[N];
vector<int>q;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>t;
	for(int i=2;i<=M;i++){
		if(p[i]==0){
			for(int j=i*2;j<N;j+=i){
				p[j]=1;
			}
		}
	}
	for(int i=N-1;i>1;i--){
		if(p[i]==0) q.push_back(i);
	}
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b,ans=a*b;
		if(a%b==0) ans=a;
		if(d>=b){
			for(auto i:q){
				if(d%i==0&&d/i>=b) d=d/i;
			}
			ll tmp=d-b;
			ans=min(ans,a+tmp);
		}
		cout<<ans<<"\n";
	}
	return 0; 
} 
