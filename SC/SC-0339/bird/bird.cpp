#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,MOD=1e9+7;
int c,T;
int n,p;

int qmi(int x,int y){
	int res=1;
	while(y){
		if(y&1)res*=x;
		x*=x;x%=MOD;res%=MOD;
		y>>=1;
	}
	return res;
}
namespace sub1{
	int a[10];
	set<int> st;
	int get(int b[10]){
		int res=0;
		for(int i=1;i<=n;i++)res=res*10+b[i];
		return res;
	}
	
	void dfs(int b[10]){
		st.insert(get(b));
//		cout<<get(b)<<"N";
		int c[10];
		for(int i=1;i<=n;i++)c[i]=b[i];
		for(int i=1;i<=n;i++)
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++){
					for(int j=l;j<=r;j++)b[j]=i;
					if(st.find(get(b))==st.end())dfs(b);
					for(int j=l;j<=r;j++)b[j]=c[j];
				}
	}
	void solve(){
		cin>>n>>p;st.clear();
		for(int i=1;i<=n;i++)cin>>a[i];
//		cout<<get(a)<<"MM";
		st.insert(get(a));
		dfs(a);int ans=0;
		for(int it:st){
			int cnt=0;
//			cout<<it<<' ';
			while(it)cnt+=it%10,it/=10;
			ans=(ans+qmi(p,cnt))%MOD;
		}
		cout<<ans<<'\n';
	}	
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)sub1::solve();
	return 0;
}//8pts