#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
vector<int> su,f;
bool bo[100005];
int gcd(int x){
	int res=1;
	for(int i=0;i<f.size();++i){
		if(x%f[i]==0){
			res*=f[i];
			x/=f[i];
		}
	}
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	su.reserve(100005);
	for(int i=2;i<=100000;++i){
		if(bo[i]==0){
			su.push_back(i);
			for(int j=i;j<=100000;j+=i){
				bo[j]=1;
			}
		} 
	}
	cin>>c>>t;
	int a,b,d,e,g;
	while(t--){
		f.clear();
		cin>>a>>b;
		if(a>b) swap(a,b);
		
		if(b%a==0) cout<<b;
		else{
			d=b-a;
			for(int i=0;i<100000&&d>1;++i){
				if(d%su[i]==0){
					f.push_back(su[i]);
					d/=su[i];
					i--;
				}
			}
			d=b-a;
			if(*lower_bound(su.begin(),su.end(),d)==d){
				e=(b/d+1)*d;
				cout<<e;
			}else{
				g=gcd(b);
				int ans=a/g*b;
				for(int i=1;i<=500000;++i){
					a+=1;
					b+=1;
					g=gcd(b);
					ans=min(ans,a/g*b);
					if(ans==0){
						cout<<a<<' '<<b<<' '<<g<<' ';
						break;
					} 
				}
				cout<<ans;
			}
		}
		cout<<'\n';
	}
	return 0;
}