#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int maxn=1e5+10;
const int INF=1e18;
int gcd(int x,int y){
	return __gcd(x,y);
}
int lcm(int x,int y){
	return x*y/gcd(x,y);
}
bool check(int x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0) return 0;
	}
	return 1;
}
vector<int> fj;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; cin>>c>>t;
	while(t--){
		int a,b; cin>>a>>b;
		if(a>b) swap(a,b);
		int tmpa=a,tmpb=b;
		int dlt=b-a;
		if(a<dlt){
			if(check(dlt)){
				if(a==1) cout<<lcm(tmpa,tmpb)<<endl;
				else{
					int x=dlt-a;
					cout<<lcm(a+x,b+x)<<endl;
				}
			}
			else{
				fj.clear();
				for(int i=1;i*i<=dlt;i++){
					if(dlt%i==0){
						fj.push_back(i);
						if(i*i!=dlt) fj.push_back(dlt/i);
					}
				}
				sort(fj.begin(),fj.end());
				int pos=lower_bound(fj.begin(),fj.end(),a)-fj.begin();
				int x=fj[pos]-a;
				cout<<lcm(a+x,b+x)<<endl;
			}
		}
		else{
			if(!dlt) cout<<tmpa<<endl;
			else{
				a-=dlt; b-=dlt;
				int z=a%dlt;
				if(!z) z=dlt;
				int x=dlt-z;
				cout<<lcm(tmpa+x,tmpb+x)<<endl;
			}
		}
	}
	return 0;
}