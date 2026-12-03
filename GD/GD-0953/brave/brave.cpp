#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,t;
int n,q;
int a[N],b[N];
int vis[N];
int cnt[N];
int ans;
void work(int pos,int atk,int r){
	int d=1,ncnt=0;
	while(r>=0){
		if((pos<=b[1]&&d==-1)||(pos>b[n]&&d==1))break;
		int p=lower_bound(b+1,b+n+1,pos)-b;
		if(d==-1)p--;
		if(r<abs(pos-b[p]))break;
		r-=abs(pos-b[p]);
		pos=b[p];
		if(vis[p]){
			pos+=d,r--;
			continue;
		}
		if(atk>=a[p])ncnt++,atk+=a[p],vis[p]=1;
		else{
			if(cnt[p]==ncnt)break;
			else d=-d,cnt[p]=ncnt;
		}
		pos+=d,r--;
	}
	ans=atk;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=q;i++){
			int v,y,r;
			cin>>v>>y>>r;
			work(y,v,r);
			cout<<ans<<" ";
			for(int j=1;j<=n;j++)vis[j]=0,cnt[j]=-1;
		}
		cout<<"\n";
	}
	return 0;
}
