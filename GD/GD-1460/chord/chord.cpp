#include<bits/stdc++.h>
#define int long long
using namespace std;
int yu,n,m,a[1000001],cnt,b[1000001],c[1000001],cc,jkl;
int op[1000001],ans;
void zh(){
	for(int i=2;i<=1e5;i++){
		if(op[i]==0) cc++,c[cc]=i;
		for(int j=i;j<=1e5;j+=i) op[j]=1;
	}
	return ;
}
void fj(int n){
	cnt=0;
	for(int i=1;i<=cc;i++){
		if(n%c[i]==0) cnt++,a[cnt]=c[i],b[cnt]=0;
		while(n%c[i]==0) n/=c[i],b[cnt]++;
	}
	if(n!=1) cnt++,a[cnt]=n,b[cnt]++;
	return ;
}
void dfs(int d,int s){
	if(d==cnt+1){
		int z=s*((m+s-1)/s);
		ans=min(ans,(jkl+(z-m))*((m+s-1)/s));
		//cout<<ans<<" "<<z-m<<"\n";
		return ;
	}
	dfs(d+1,s);
	for(int i=1;i<=b[d];i++){
		s*=a[d];
		dfs(d+1,s);
	}
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>yu>>n;
	zh();
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		if(x<y) swap(x,y);
		if(x%y==0){
			cout<<x<<"\n";
			continue;
		}
		m=y,jkl=x;
		int ch=x-y;
		fj(ch);
		ans=1e18;
		dfs(1,1);
		cout<<ans<<"\n";
	}
	return 0;
}
