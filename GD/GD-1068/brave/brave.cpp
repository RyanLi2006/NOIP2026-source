#include<bits/stdc++.h>
using namespace std;
const int N = 1e6+10;
#define int long long
int c,t;
void solve(){
	int n,q;cin >> n >> q;
	vector<int>a(n+5,0),x(n+5,0);
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 1; i <= n; i++)cin >> x[i];
	vector<int>s(n+5,0);
	for(int i = 1; i <= n; i++)s[i]=s[i-1]+a[i];
	if(c==15||c==16||c==17){
		//C
		vector<int>mx(n+5,0);mx[0]=-1e18;
		for(int i = 1; i <= n; i++)mx[i]=max(2*a[i]-s[i],mx[i-1]);
		while(q--){
			int b,y,t;cin >> b >> y >> t;
			int ps1=upper_bound(x.begin()+1,x.begin()+n+1,t+y)-x.begin()-1;
			int ps2=upper_bound(mx.begin()+1,mx.begin()+n+1,b)-mx.begin()-1;
			ps1=min(ps1,ps2);
			cout << s[ps1]+b;
			if(q)cout << ' ';
		}
		cout << '\n';
		return;
	}
	vector<int>l(n+5,0),r(n+5,0);
	vector<int>rm(n+5,0),lm(n+5,0);
	rm[n+1]=-1e18,lm[0]=-1e18;
	for(int i = 1; i <= n; i++)lm[i]=max(lm[i-1],a[i]);
	for(int i = n; i >= 1; i--)rm[i]=max(rm[i+1],a[i]);
	l[1]=-1;r[n]=-1;
	for(int i = 2; i <= n; i++)l[i]=i-1;
	for(int i = 1; i <  n; i++)r[i]=i+1;
	vector<int>ch;
	while(q--){
		ch.clear();
		int b,y,t;cin >> b >> y >> t;
		if(y>x[n]){
			cout << b;
			if(q)cout << ' ';
			continue;
		}
		int ps=lower_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
		t-=x[ps]-y;
		int d=1;
		while(t>0){
			if(d==1&&b>=rm[ps]&&t>0){
				int ps1=upper_bound(x.begin()+1,x.begin()+n+1,t+x[ps])-x.begin()-1;
				b+=s[ps1]-s[ps-1];t=-1;
				break;
			}
			if(d==0&&b>=lm[ps]&&t>0){
				int ps1=lower_bound(x.begin()+1,x.begin()+n+1,x[ps]-t)-x.begin();
				b+=s[ps]-s[ps1-1];t=-1;
				break;
			}
			if(b>=a[ps]){
				b+=a[ps];
				if(l[ps]!=-1){
					r[l[ps]]=r[ps];
					ch.push_back(l[ps]);
				}
				if(r[ps]!=-1){
					l[r[ps]]=l[ps];
					ch.push_back(r[ps]);
				}
			}
			else{
				d=1-d;
				if(d==1&&r[ps]!=-1){
					if(b<a[r[ps]])break;
				}
				if(d==0&&l[ps]!=-1){
					if(b<a[l[ps]])break;
				}
			}
			if(d==1){
				if(r[ps]==-1)break;
				t-=x[r[ps]]-x[ps];
				ps=r[ps];
			} 
			else{
				if(l[ps]==-1)break;
				t-=x[ps]-x[l[ps]];
				ps=l[ps];
			}
		}
		for(int i : ch){
			l[i]=i-1;
			r[i]=i+1;
			if(i==1)l[i]=-1;
			if(i==n)r[i]=-1;
		}
		if(t==0){
			if(b>=a[ps])b+=a[ps];
		}
		cout << b;
		if(q)cout << ' ';
	}
	cout << '\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--)solve();
} 
