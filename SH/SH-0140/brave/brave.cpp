#include<bits/stdc++.h>
#define int long long
using namespace std;

const int Max_N=600000+10;
int c,T;
int n,q;
int b,y,r; 
int a[Max_N],x[Max_N],s[Max_N],co[Max_N],f[Max_N][22+3];

int find_max(int u,int v){
	int ret=0;
	for(int i=22; i>=0; i--){
		if(u+(1<<i)>v)continue;
		ret=max(ret,f[u][i]);
		u=u+(1<<i);
	}
	return ret;
}

void move_ri()

void solve(){
	cin>>n>>q;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		co[i]=a[i]-s[i-1];
		f[i][0]=co[i];
	} 
	for(int i=1; i<=22; i++){
		for(int j=1; j<=n; j++){
			if(j+(1<<(i-1))<=2*n)f[j][i]=max(f[j][i-1],f[j+(1<<(i-1))][i-1]);
		}
	}
	
	for(int i=1; i<=n; i++)cout<<co[i]<<"\n";
	
	for(int i=1; i<=n; i++)cin>>x[i];
	
	for(int i=1; i<=q; i++){
		cin>>b>>y>>r;
		int u=lower_bound(x+1,x+n+1,y)-x;
		int v=(lower_bound(x+1,x+n+1,y+r)-x)-1;
		r-=y-x[u];
		bool f=1;
		while(r>=0){
			if(f){
				int ri=lower_bound(co+1,co+n+1,find_max(u,v))
				while(co[ri]-s[i-1]<0){
					ri=lower_bound(co+1,co+n+1,find_max(u,ri-1));
				}
			}else{
				
			}
		}
	}
}

signed main(){
	cin>>c>>T;
	while(T--){
		solve();	
	}
} 
