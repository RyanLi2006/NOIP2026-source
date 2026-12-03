#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int c,t,a,b,mn;
vector<int> vv,kn,zs;
bool st[N];
map<int,bool> mp;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	std::cin.tie(0);
	for(int i=2;i<N;++i){
		if(st[i]) continue;
		for(int j=2;i*j<N;++j){
			st[i*j]=1;
		}
		zs.push_back(i);
	}
	cin>>c>>t;
	while(t--){
		vv.clear();
		kn.clear();
		mp.clear();
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a<<"\n";
			continue;
		}
		int d=a-b;
//		cout<<d<<"\n";
        kn.push_back(1);
		int id=0,cj=zs[id];
		while(d>=b&&id<(int)zs.size()){
//			cout<<d<<" "<<cj<<"\n";
			cj=zs[id];
			if(d%cj==0){
				if(d/cj<b) break;
				d/=cj;
				int nn=kn.size();
				for(int i=0;i<nn;++i){
					int kk=cj*kn[i];
					if(mp[kk]) continue;
					mp[kk]=1;
					kn.push_back(cj*kn[i]);
				}
				vv.push_back(cj);
			}
			else ++id;
		}
		sort(kn.begin(),kn.end());
		mn=a*b;
		for(int i=0;i<(int)kn.size();++i){
			int nd=d*kn[i];
			int nw=(a+nd-1)/nd*nd;
			int ss=b+nw-a;
			int tt=nw/__gcd(nw,ss)*ss;
//			cout<<nd<<" "<<tt<<" "<<nw<<" "<<ss<<" "<<__gcd(nw,ss)<<"\n";
			if(tt<mn) mn=tt;
		}	
		int nw=(a+d-1)/d*d;
		int ss=b+nw-a;
		int tt=nw/__gcd(nw,ss)*ss;
//		cout<<tt<<" "<<nw<<" "<<ss<<" "<<__gcd(nw,ss)<<"\n";
		if(tt<mn) mn=tt;
		cout<<mn<<"\n";
	}
	return 0;
}
