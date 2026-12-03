#include<bits/stdc++.h>
#define int long long
using namespace std;
const long long INF=1e18;
const int N=1e7+5;
const int M=5e6+5;
const int F=1e4+5;
bool isp[N];
int p[M];
int cnt;
long long a,b;
long long c,t;
int pp;
long long ans;
pair<int,int> k[F];
void init(){
	memset(isp,1,sizeof(isp));
	isp[1]=0;
	for(int i=2;i<=1e7;i++){
		if(isp[i])p[++cnt]=i;
		for(int j=1;j<=cnt&&i*p[j]<=1e7;j++){
			isp[i*p[j]]=0;
			if(i%p[j]==0)break;
		}
	}
}
void dfs(int nw,int pt,int as){
	if(nw==pp){
		if(as==1)return ;
		long long p=a+as-a%as;
		ans=min(ans,(b+p-a)*p/__gcd(b+p-a,p));
		return ;
	}
	long long u=as;
	for(int i=0;i<=k[nw+1].second;i++){
		u*=k[nw+1].first;
		dfs(nw+1,pt,u);
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	init();
	while(t--){
		cin>>a>>b;
		pp=0;
		ans=a*b;
		for(int i=1;i<=F-10;i++)k[i].first=k[i].second=0;
		if(a>b)swap(a,b);
		if(a==b){cout<<a<<"\n";continue;}
		if(a==b-1||a-1==b){cout<<max(a,b)<<"\n";continue;}
		if(a==1||b==1){cout<<max(a,b)<<"\n";continue;}
		if(max(a,b)>1e7){
			cout<<(a+b-a-(a%(b-a)))*(b+b-a-(a%(b-a)))/__gcd((a+b-a-(a%(b-a))),(b+b-a-(a%(b-a))))<<"\n";continue;
		}
		int q=b-a,uu=1;
		while(q!=1){
			if(q%p[uu]==0)pp++,k[pp].first=p[uu];
			while(q%p[uu]==0){q/=p[uu];k[pp].second++;}
			uu++;
		}
	//	for(int i=1;i<=pp;i++)cout<<k[pp].first<<" "<<k[pp].second<<"\n";
		dfs(0,pp,1);
		cout<<ans<<"\n";
	}
	return 0;
}
