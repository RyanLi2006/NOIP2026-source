#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
const int N=80+10,P=1e9+7;
int c,T;
int n,p;
int a[N];
int o[N];
int t[N];
unordered_map<int,int>mp;
int ans;
int h=0;
void dfs(int k){
	if(k>n){
		int res=0;
		h=0;
		for(int i=1;i<=n;i++){
			h=h*131+a[i];
			res+=a[i];
		}
		if(!mp[h])t[res]++;
		mp[h]=1;
		return;
	}
	int x=o[k];
	int b[10];
	dfs(k+1);
	for(int l=1;l<=x;l++){
		for(int r=x;r<=n;r++){
			for(int i=l;i<=r;i++){
				b[i]=a[i];
				a[i]=x;
			}
			dfs(k+1);
			for(int i=l;i<=r;i++){
				a[i]=b[i];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			o[i]=i;
		}
		for(int i=0;i<=n*n;i++){
			t[i]=0;
		}
		do{
			dfs(1);
		}while(next_permutation(o+1,o+n+1));
		int oo=1;
		for(int i=0;i<=n*n;i++){
			t[i]%=P;
			ans+=oo*t[i]%P;
			ans%=P;
			oo*=p;
			oo%=P; 
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
