#include <bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
long long b,y,r,ans,xy;
int ff[1000010];
long long  att[1000010];
bool a[1000010],dt[1000010];
long long tz(long long b,long long y, long long  r){
	int d=1;
	
	while(r>0){
		y+=d;
		
		if(a[y]){

			if(b>=att[y]){
				a[y]=false;
				b+=att[y];
			}
			else{

				ff[y]+=1;
				if(ff[y]>=2000) return b;
				d*=(-1);
			}

		}
		r--;
	}
	return b;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(a,false,sizeof(a));memset(att,false,sizeof(att));memset(dt,false,sizeof(dt));
		for(int i=1;i<=n;++i){
			cin>>att[i];
			
		}
		for(int i=1;i<=n;++i){
			cin>>xy;dt[500000+xy]=1;
			att[xy+500000]=att[i];
		}
		while(q--){
			memcpy(a,dt,sizeof(a));
			cin>>b>>y>>r;if(r>=10000) r=10000;
			
			ans=tz(b,500000+y,r);
			cout<<ans<<' ';
		}		
		cout<<'\n';			
		
	}
	
	return 0;	
}