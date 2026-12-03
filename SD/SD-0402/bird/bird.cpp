#include<bits/stdc++.h>
#define ll long long
#define int ll
//#define double long double
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first
#define se second
#define FAST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
void pfKA(){
	 /*
	 经过读题，认为T3暴力比T4好打
	 为什么朴素暴力只给了8pts，这么抠门
	 哦不T2特性怎么也这么困难
	  先把8pts打掉，有一种实现不是很难写
	  不同数字不能交叉 
	  由于这是暴力，我们可以随意堆叠复杂度 
	  还有就是不要忽视原数组对答案的影响 
	 */
}
const ll mod=1e9+7;
int n,p;
const int N=10;
int a[N];
int b[N];
int vis[N];
int ans=0;
ll ksm(int a,int p){
	int ans=1;
	int b=a;
	while(p>0){
		if(p&1){
			ans=ans*b%mod;
		}
		b=b*b%mod;
		p=p>>1;
	}
	return ans;
} 
void dfs(int d){
	if(d==n+1){
		int flag=0;
		for(int i=1;i<=n;i++){
			vis[b[i]]++;
		}
		for(int i=1;i<=n;i++){
			if(b[i]==0){
				if(a[i]!=0||vis[i]!=0){
					flag=1;
					break;
				}
				int s[N]={0};
				for(int j=i-1;j>=1;j--){
					s[b[j]]++;
				}
				for(int j=i+1;j<=n;j++){
					if(s[b[j]]!=0){
						flag=1;
						break;
					}
				} 
			}
		}
		for(int i=1;i<=n;i++){
			int d[N];
			int flag2[N];
			int nw[N];
			int cs=0;
		//	d[0]=0;
			for(int j=1;j<=n;j++){
				if(b[j]==i){
					cs++;
					d[cs]=j;
				}
			}
		//	d[cs+1]=n+1;
			for(int j=1;j<cs;j++){
				for(int k=d[j]+1;k<=d[j+1]-1;k++){
					if(nw[b[k]]==0){
						flag2[b[k]]++;
						nw[b[k]]=1;
						if(flag2[b[k]]>1){
							flag=1;
							break;
						}
					}
				}
				for(int k=0;k<=n;k++){
					nw[k]=0;
				}
			}
			int h[N];
			int hh=0;
			if(d[1]!=i){
				for(int j=1;j<d[1];j++){
				if(b[j]>i&&b[j]!=a[j]){
					flag=1;
					break;
				}
				if(h)
			}
			}
			memset(h,0,sizeof(h));
			int hh2=0;
			if(d[cs]!=i){
				for(int j=d[cs]+1;j<=n;j++){
				if(b[j]<i&&b[j]!=0&&b[j]!=a[j]){
					flag=1;
					break;
				}
			}
			}
			
		}
		memset(vis,0,sizeof(vis));
		if(flag==0){
			int sum=0;
			for(int i=1;i<=n;i++){
				//cout<<b[i]<<" ";
				sum=sum+b[i];
			}
			cout<<'\n';
			ans=ans+ksm(p,sum);
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		b[d]=i;
		dfs(d+1);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	dfs(1); 
	cout<<ans<<'\n';
	ans=0;
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
	FAST
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
