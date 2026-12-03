//SN-0221 ¹¤´ó¸½ÖÐ 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
vector<int> p;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int t=b-a;
		if(t>a){
			int x=0;
			p.clear();
			for(int i=1;i*i<=t;i++){
				if(t%i==0){
					p.push_back(i);
					p.push_back(t/i);
				}
			}sort(p.begin(),p.end());
			x=lower_bound(p.begin(),p.end(),a)-p.begin();x=p[x];
			b=b+(x-a);
			cout<<x/__gcd(x,b)*b<<"\n";
		}else{
			int x=(a+t-1)/t;x*=t;
			b=b+(x-a);
			cout<<x/__gcd(x,b)*b<<"\n";
		}
	}
	return 0;
}
