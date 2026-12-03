#include<bits/stdc++.h>
using namespace std;
const long long MOD=1e9+7;
const int N=5e3+9;
int n,p;string s;
int a[N];
long long ans;
long long qpow(long long x,long long y){
	long long tot=1;
	while(y>0){
		if(y%2==1) tot*=x,tot%=MOD;
		x*=x,x%=MOD,y/=2;
	}
	return tot;
}
unordered_map<string,bool> key;
void chang(string &x){
	for(int l=0;l<n;l++){
		for(int r=l;r<n;r++){
			for(int k=l+1;k<=r+1;k++){
				string o;o.clear();
				int up=0;
				for(int i=0;i<n;i++){
					if(i<l||i>r) o.push_back(x[i]);
					else o.push_back((char)(k+'0'));
				} 
				if(key.count(o)) continue;
				key[o]=true;
				for(auto i:o) up+=(int)(i-'0'); 
				ans+=qpow(p,up);
				chang(o); 
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&p);ans=0,key.clear();
		long long tot=0;s.clear();
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),s.push_back((char)(a[i]+'0')),tot+=a[i];
		key[s]=true;ans+=qpow(p,tot);
		chang(s);
		printf("%lld\n",ans);
	}
	return 0;
}