#include<bits/stdc++.h>
#define int long long

using namespace std;
void hey() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}
int a,b,ans;
vector<signed> ve;
unordered_map<int,int>mp;
void dfs(int po,int val) {
	if(val>=ans) return;
	if(val<ans&&po==ve.size()) {
		if(val<a) {
			return;
		}
		ans=val;
		return;
	}
	for(int i=0;i<=mp[ve[po]];i++) {
		dfs(po+1,val*pow(ve[po],i));
	}
}
bool isprime(int x) {
	for(int i=2;i*i<=x;i++) {
		if(x%i==0) return 0;
	}
	return 1;
}
void fun(int x) {
	if(isprime(x)) {
		if(a!=1) ans=x;
		else ans=1;
		return;
	}
	int p=x;
	mp.clear();
	ve.clear();
	for(int i=2;i<=x;i++) {
		if(x%i==0) ve.push_back(i);
		while(x%i==0) {
			mp[i]++;
			x/=i;
		}
	}
//	for(int i=0;i<ve.size();i++) {
//		cout<<ve[i]<<' '<<mp[ve[i]]<<'\n';
//	}
	dfs(0,1);
	
}
int gfcd(int x,int y) {
	if(y%x==0) return x;
	return gfcd(y%x,x);
}
signed main() {
	hey();
	int c,t;
	scanf("%lld %lld",&c,&t);
	while(t--) {
		ans=LONG_LONG_MAX-5;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);
		int p=b-a;
		if(p==0) {
			printf("%lld\n",a);
			continue;
		}
		if(p<a) {
			if(a%p==0) ans=a;
			else {
				int l=2,r=1e9;
				while(l<r) {
					int mid=(l+r)>>1;
					if(p*mid>a) r=mid;
					else l=mid+1;
				}
				ans=p*l;
			}
			ans=ans*(ans-a+b)/gfcd(ans,(ans-a+b));
		} else {
			fun(p);
			ans=(ans-a)+b;
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}