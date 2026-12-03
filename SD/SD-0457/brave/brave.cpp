#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+505;
int c,T,n,q,zl;
int a[N],x[N],aa[N];
int b[N],y[N],r[N];

void dfs(bool fx,int s,int place,int time,int sum,int ss){
	if(a[s]>zl && ss!=0x3f3f3f3f && a[ss]>zl)
	return ;
	if(s==n+1 || s==0 || sum==n || time<=0)
	return ;
	if(fx){
		for(int i=s;i<=n;i++){
			if(a[i]==-1)
			continue;
			if(x[i]-place>time)
			return ;
			time-=(x[i]-place);
			place=x[i];
			if(zl>=a[i]){
				zl+=a[i];
				a[i]=-1;
				sum++;
				s=i+1;
			}else{
				fx=0;
				dfs(fx,s-1,place,time,sum,s);
				return ;
			}
		}
	}else{
		for(int i=s;i>=1;i--){
			if(a[i]==-1)
			continue;
			if(place-x[i]>time)
			return ;
			time-=(place-x[i]);
			place=x[i];
			if(zl>=a[i]){
				zl+=a[i];
				cout<<i<<" "<<zl<<"\n";
				a[i]=-1;
				sum++;
				s=i-1;
			}else{
				fx=1;
				dfs(fx,s+1,place,time,sum,s);
				return ;
			}
		}
	}
}

signed main(){

freopen("brave2.in","r",stdin);
freopen("brave.out","w",stdout);
ios::sync_with_stdio();
cin.tie(0);
cin>>c>>T;
while(T--){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>aa[i];
	}for(int i=1;i<=n;i++){
		cin>>x[i];
	}for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
	}for(int i=1;i<=q;i++){
		int s=0;
		for(int i=1;i<=n;i++){
			a[i]=aa[i];
		}for(int j=1;j<=n;j++){
			if(x[j]>y[i]){
				s=j;
				break;
			}
		}if(s==0){
			cout<<b[i];
			break;
		}zl=b[i];
		dfs(1,s,y[i],r[i],0,0x3f3f3f3f);
		cout<<zl<<" ";
	}cout<<"\n";
}

return 0;
}
