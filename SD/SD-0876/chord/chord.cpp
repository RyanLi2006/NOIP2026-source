#include<bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
int c,t,l[1000005],cnt;
int gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0)return x;
	return gcd(x%y,y);
}
void solve(){
	int n,m;
	cin>>n>>m;
	if(m<n)swap(m,n);
	int p=m-n;
	if(m==n){
		cout<<m<<endl;
		return;
	}else if(m-n==1){
		cout<<n*m<<endl;
		return;
	}else if(m-n>=n){
		vector<int>d;
		for(int i=1;i<=sqrt(p);i++){
			if(i*i!=p&&p%i==0){
				d.push_back(i);
				d.push_back(p/i);
			}else if(p%i==0){
				d.push_back(i);
			}
		}
		sort(d.begin(),d.end());
		int x=*lower_bound(d.begin(),d.end(),n);
		cout<<x+m-n<<endl;
	}else{
		int ans=(n*m)/gcd(n,m);
		for(int x=n;x<=ans;x++){
			ans=min(ans,x*(x+p)/gcd(x,x+p));
		}
		cout<<ans;
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
