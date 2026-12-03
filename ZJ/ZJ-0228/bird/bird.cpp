#include <bits/stdc++.h>
using namespace std;

namespace quick_io{
	template<typename T>
	void input(T &x){
		x=0;
		bool f=0;
		char ch=getchar();
		while(ch<'0'||ch>'9'){
			if(ch=='-') f=1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9'){
			x=x*10+ch-'0';
			ch=getchar();
		}
		if(f) x=-x;
	}
	
	template<typename T>
	void print(T x){
		if(x<0) putchar('-'),x=-x;
		if(x>9) print(x/10);
		putchar(x%10+'0');
	}
}
using namespace quick_io;
#define int unsigned long long

const int N=5e5+10;
const int mod=1e9+7;

int a[N];
int n,p;
map<vector<int>,bool> mp;
int ans;
vector<int> v;
queue<vector<int> > q;
int quickmi(int a,int b,int p){
	int res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}

void solve(){
	mp.clear();
	input(n);
	input(p);
	for(int i=1;i<=n;i++) input(a[i]);
	for(int i=1;i<=n;i++) v.push_back(a[i]);
	mp[v]=1;
	ans=0;
	q.push(v);
	while(!q.empty()){
		auto v=q.front();
		q.pop();
		int res=0;
		for(auto x:v) res=(res+x)%mod;
		ans+=quickmi(p,res,mod);
		ans%=mod;
//		for(auto x:v) cout<<x<<" ";
//		cout<<endl;
//		cout<<ans<<endl;
		for(int l=0;l<n;l++){
			for(int r=l;r<n;r++){
				for(int k=l+1;k<=r+1;k++){
					auto t=v;
					for(int g=l;g<=r;g++) t[g]=k;
//					for(auto x:v) cout<<x<<" ";
//					cout<<endl;
//					for(auto x:t) cout<<x<<" ";
//					cout<<endl;
//					cout<<l+1<<' '<<r+1<<' '<<k<<endl;
//					cout<<endl<<endl;
					if(!mp[t]){
						mp[t]=1;
						q.push(t);
					}
				}
			}
		}
	}
	v.clear();
	mp.clear();
//	cout<<ans<<endl;
//	cout<<endl;
	print(ans);
	putchar('\n');
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	input(C);
	input(T);
	while(T--) solve();
}
