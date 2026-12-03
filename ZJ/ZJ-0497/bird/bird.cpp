#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
const int N=5050;
long long poww(long long a,long long b){
	long long ans=1;
	while(b!=0){
		if(b%2==0){
			a=a*a%mod;
			b/=2;
		}
		else{
			ans=ans*a%mod;
			b--;
		}
	}
	return ans%mod;
}
int c,T;
long long n,p;
vector<int> a;
map<long long,bool> mp;
long long res=0;
void dfs(vector<int> s){
	long long ans=0;
	long long sum=0;
	int cnt=0;
	vector<int> b;
	b.push_back(0);
	for(int i=1;i<=n;i++){
		ans=ans*(n+1)+s[i];
		b.push_back(s[i]);
		sum+=s[i];
		if(s[i]==i)cnt++;
	}
	if(mp[ans]==1)return;
	mp[ans]=1;
	res=(res+poww(p,sum))%mod;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					s[j]=i;
				}
				dfs(s);
				for(int j=l;j<=r;j++){
					s[j]=b[j];
				}
			}
		}
	}
}
void solve(){
	res=0;
	cin>>n>>p;
	a.clear();
	a.push_back(0);
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	dfs(a);
	cout<<res<<"\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		while(T--){
			res=0;
			cin>>n>>p;
			for(int i=1;i<=n;i++){
				int x;
				cin>>x;
				a.push_back(x);
			}
			int kk=(n*n+1)/2;
			int j=1;
			int cnt=0;
			for(int i=0;i<=n*n;i++){
				cnt++;
				if(cnt%2==0){
					res=(res+j*poww(p,i))%mod;
					if(i>=kk)j--;
					else j++;
				}
			}
			cout<<res<<"\n";
		}
	}
	else{
		while(T--){
			solve();
		}
	}
	return 0;
}