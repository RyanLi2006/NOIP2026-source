#include<bits/stdc++.h>
#define pii pair<int,int>
#define int long long
#define endl '\n'
using namespace std;
const int INF=0x3f3f3f3f3f3f3f3f;
const int maxn=5000+10;
const int mod=1000000000+7;
int c,t;
int n,p;
int a[maxn];
int b[maxn];
bool f[maxn];
int ans;
void dfs(int pos){
	if(pos>n){
		bool pd=true;
		memset(f,false,sizeof f);
		for(int i=1;i<=n*2;i++){
			if(b[i]!=a[i]){
				if((f[i]==true||b[b[i]]==i)&&b[i]!=i){
					pd=false;
					break;
				}
				f[b[i]]=true;
			}
			else if(b[i]==a[i]){
				if(f[i]==true&&b[i]!=i){
					pd=false;
					break;
				}
			}
		}
		if(pd==true){
			int sum=0;
			for(int i=1;i<=n;i++) sum+=b[i];
			int res=1;
			for(int i=1;i<=sum;i++) res=(res*p)%mod;
			ans+=res;
			if(ans>=mod) ans-=mod;
//			for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//			cout<<endl;
		}
		return ;
	}
	else{
		if(a[pos]==0){
			b[pos]=0;
			dfs(pos+1);
		}
		for(int i=1;i<=n;i++){
			b[pos]=i;
			dfs(pos+1);
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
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

0 1
3 1
2 1 0
*/


//不辨真伪，勿论虚实

//freopen("bird.in","r",stdin);
//freopen("bird.out","w",stdout);

//QwQ