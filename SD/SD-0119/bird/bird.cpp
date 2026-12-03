#include<bits/stdc++.h>
using namespace std;
#define f(i,a,b) for(int i=a;i<=b;i++)
const int maxn=1e6+7;
int mod=1e9+7;
int n,p;
int c,t;
int a[maxn],cnt[maxn],ans,vis[maxn];
void dfs(int x){
	if(x>n){
		int an=0,num=0,num1=0;
		f(i,1,n){
			if(vis[cnt[i]]!=0&&vis[cnt[i]]!=i-1&&cnt[i]!=a[i]&&cnt[cnt[i]]!=cnt[i]){
				return ;
			}
			vis[cnt[i]]=i;
		}
		f(i,1,n){
			vis[i]=0;
		//	cout<<cnt[i]<<" ";
			an+=cnt[i];
		}
	//	cout<<an<<endl;
		if(an==0){
			ans+=1;
		}
		else{
			int x=1;
			f(i,1,an){
				x=x*p;
				x%=mod;
			}
			ans+=x;
			ans%=mod;
		}
		
		return;
	}
	if(a[x]==0){
		cnt[x]=0;
		dfs(x+1);
	}
	f(i,1,n){
		cnt[x]=i;
		dfs(x+1);
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		f(i,1,n){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

