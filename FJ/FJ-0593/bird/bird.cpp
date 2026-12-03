#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=81;
const int mod=1e9+7;
int c,t,sum,now,cnt,sz[N],ans;
bool flag;
int n,p,a[N],jl[N],q[N];
int tree[1000005][81];
void plus_or_no(){
	//if(sz[1]==1&&sz[2]==2&&sz[3]==3)cout<<"YES";
	flag=now=sum=0;
	for(int i=1;i<=n;i++){
		if(!tree[now][sz[i]]){
			tree[now][sz[i]]=++cnt;
			flag=true;
		}now=tree[now][sz[i]];
	}
	if(!flag)return;
	for(int i=1;i<=n;i++)sum+=sz[i];
	int jz=1;
	while(sum){
		jz*=p;
		jz%=mod;
		sum--;
	}ans+=jz;
	//cout<<ans<<"\n";
	//for(int i=1;i<=n;i++)cout<<sz[i]<<' ';
	//cout<<"\n";
	ans%=mod;
	return;
}
void check(int i){
	if(i>n){
		plus_or_no();
		return;
	}
	check(i+1);//²»²Ù×÷ 
	for(int l=1;l<=q[i];l++){
		for(int r=q[i];r<=n;r++){
			for(int k=l;k<=r;k++)sz[k]=q[i];
			check(i+1);
		}
	}
	return;
}void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++)sz[i]=a[i];
		check(1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(jl[i])continue;
		jl[i]=1;
		q[x]=i;
		dfs(x+1);
		jl[i]=0;
	}return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<=cnt;i++)for(int j=0;j<N;j++)tree[i][j]=0;
		ans=cnt=0;
		dfs(1);
		cout<<ans<<"\n";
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
/*
0 1
3 1
2 1 0
*/
