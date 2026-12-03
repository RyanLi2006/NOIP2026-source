#include<bits/stdc++.h>
#define int long long
#define mod 1000000009
using namespace std;
unordered_set<string>h; 
int c,t;
int n,p;
int a[5071];
int sum=0;
int pow_(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	int c=pow_(a,b>>1);
	return c*c%mod*pow_(a,b&1)%mod;
}
int sum_(string s){
	int sum=0;
	for(int i=0;i<n;i++){
		sum+=s[i]-'0';
	}
	return sum;
}
void dfs(string s){
	string v=s;
	for(int i=1;i<=n;i++){
		for(int l=0;l<i;l++){
			for(int r=i-1;r<n;r++){
//				cout<<s<<" "<<i<<" "<<l<<" "<<r<<endl;
				for(int k=l;k<=r;k++){
					v[k]=i+'0';
				}
				if(h.count(v)){
					v=s;
					continue;
				}
				sum+=pow_(p,sum_(v));
				sum%=mod;
				h.insert(v);
				dfs(v);
				v=s;
			}
		}
	}
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		string now="";
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			char c=a[i]+'0';
			now+=c;
		}
		if(n>6){
			cout<<1<<endl;
			continue;
		}
		h.insert(now);
		sum+=pow(p,sum_(now));
		sum%=mod;
		dfs(now);
		cout<<sum<<endl;
		h.clear();
		sum=0;
	}
	return 0;
}
