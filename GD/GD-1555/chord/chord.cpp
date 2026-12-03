#include <bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18+5;
int c,t;
int a,b;
int gcd(int a,int b){
	if(a==0){
		return b;
	} 
	return gcd(b%a,a);
} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		int cd=gcd(a,b);
		a/=cd;
		b/=cd;
		if(a>b){
			swap(a,b);
		}
		int ch=abs(a-b);
		vector<int> v;
		for(int i=1;i*i<=ch;i++){
			if(ch%i==0){
				v.push_back(i);
				if(i*i!=ch){
					v.push_back(ch/i);
				}
			}
		}
		sort(v.begin(),v.end());
		int mi=a*b;
		for(int nw:v){
			int p=ceil(1.0*a/nw)*nw;
			int nb=b+(p-a);
			int na=p;
			mi=min(mi,na*nb/gcd(na,nb));
		}
		cout<<1ll*mi*cd<<'\n';
	}
	return 0;
} 
