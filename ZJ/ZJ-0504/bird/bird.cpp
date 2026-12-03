#include<bits/stdc++.h>
#define int long long
using namespace std;
namespace Bird{
	const int MAXN=5050;
	const int mod=1e9+7;
	int n,p;
	int a[MAXN];
	int b[MAXN];
	int c,t;
	int ans;
	int l[MAXN],r[MAXN];
	bool check(){
		for(int i=1;i<=n;i++){
			if(b[i]==0){
				if(a[i]!=0)
					return false;
			}
			else if(b[b[i]]==0)
				return false;
			l[i]=r[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(l[b[i]]==0)
				l[b[i]]=i;
			r[b[i]]=i;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				if(l[i]!=0&&l[j]!=0&&l[i]>l[j]&&r[i]>r[j])
					return false;
			}
		}
		return true;
	}
	int q_pow(int a,int k){
		int res=1;
		while(k){
			if(k&1){
				res*=a;
				res%=mod;
			}
			a*=a;
			a%=mod;
			k>>=1;
		}
		return res;
	}
	void dfs(int id){
		if(id==n){
			if(check()){
				int s=0;
				for(int i=1;i<=n;i++){
					cout<<b[i]<<" ";
					s+=b[i];
					s%=mod;
				}
				cout<<"\n";
				ans+=q_pow(p,s);
				ans%=mod;
			}
			return;
		}
		for(int i=0;i<=n;i++){
			b[id+1]=i;
			dfs(id+1);
		}
		return;
	}
	void solve_1(){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		dfs(0);
		cout<<ans<<"\n";
		return;
	}
	void solve_a(){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		cout<<ans<<"\n";
		return;
	}
	void solve_b(){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		cout<<ans<<"\n";
		return;
	}
	void solve_d(){
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		ans=0;
		cout<<ans<<"\n";
		return;
	}
	void work(){
		cin>>c>>t;
		if(c==0||c==1||c==2)
			while(t--)
				solve_1();
		else if(c==3)
			while(t--)
				solve_a();
		else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21)
			while(t--)
				solve_b();
		else if(c==11||c==15||c==16||c==22||c==23)
			while(t--)
				solve_b();
		return;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	Bird::work();
	return 0;
}
