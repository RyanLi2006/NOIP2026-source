#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<int> v;
int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;if(a>b) swap(a,b);v.clear();int n=b-a;
		if(a==b){cout<<a<<"\n";continue;}
		//cout<<n<<endl;
		for(int i=1;i*i<=n;i++){
			if(n%i!=0) continue;
			v.push_back(i);
			if(i!=n/i) v.push_back(n/i);
		}ll ans=1ll*a*b;
		for(int num:v){
			int x=(num-a%num)%num;
			//cout<<num<<" "<<x<<endl;
			ans=min(ans,1ll*(a+x)/num*(b+x));
		}cout<<ans<<"\n";
	}
	return 0;
}
/*
 0 1
 999999999 1000000000
 */
