#include <bits/stdc++.h>
using namespace std;

const int N=5e5+10;
int n,q,a[N],x[N],y,l,r,vis[N];
long long b,R;

void solve(){
	l=0,r=n+1;vis[0]=vis[n+1]=0;
	for(int i=1;i<=n;i++){
		if(x[i]>y) break;
		vis[i]=0;
		l=i;
	}
	for(int i=n;i>=1;i--){
		if(x[i]<y) break;
		vis[i]=0;
		r=i;
	}
	do{
		while(r<=n&&(R-=x[r]-y)>=0&&(y=x[r],a[r]<=b)) b+=a[r],r++;
		if(r<=n) while(l>=1&&(R-=y-x[l])>=0&&(y=x[l],a[l]<=b)) b+=a[l],l--;
		if(vis[r]==1||vis[l]==1) break;
		vis[r]=vis[l]=1;
	}while(R>0&&r<=n&&l>=1);
	cout<<b;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T;cin>>T>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>R;
			solve();if(q) cout<<' ';
		}
		cout<<endl;
	}
	return 0;
}
