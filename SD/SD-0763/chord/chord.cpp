#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=1e5+5,MAXV=5e4;
int c,t;
int a,b;
int gcd(int a,int b){
	if(b==0)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
int p[N],v[N],cnt;
vector<PII>g;
int vis[N]; 
int rans=0;
void dfs(int p,int ans){
	if(ans>rans)return;
	if(p==g.size()){
		if(ans>=a){
			rans=min(rans,ans);
		}
		return;
	}
	int tans=1;
	for(int i=0;i<=g[p].second;i++){
		dfs(p+1,tans*ans);
		tans*=g[p].first;
	}
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	system("fc chord6.ans chord.out");
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>t;
	v[1]=1;
	for(int i=2;i<=MAXV;i++){
		if(v[i]==0){
			p[++cnt]=i;
			for(int j=2*p[cnt];j<=MAXV;j+=p[cnt]){
				v[j]=1;
			}
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int x=b-a;
		if(x==0){
			cout<<a<<'\n';
			continue;
		}else if(x<a){
			int ta=((a/x)+((a%x==0)?0:1));
			int tb=((b/x)+((b%x==0)?0:1));
			cout<<lcm(ta,tb)*x<<'\n';
		}else{
			g.clear();
			int ooo=0;
			for(int i=1;i<=cnt;i++){
				ooo=0;
				while(x%p[i]==0){
					x/=p[i];
					ooo++;
				}
				if(ooo!=0){
					g.push_back({p[i],ooo});
				}
			}
			if(x!=1){
				g.push_back({x,1}); 
			}
			rans=0x3f3f3f3f3f3f3f3f;
			dfs(0,1);
			int ta=((a/rans)+((a%rans==0)?0:1));
			int tb=((b/rans)+((b%rans==0)?0:1));
			cout<<lcm(ta,tb)*rans<<'\n';
		}
	}
	return 0;
}
/*
0 2
20170 2050
29689 7
*/
