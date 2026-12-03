#include<bits/stdc++.h>

using namespace std;
const int N=500050;
long long c,t;
long long n,q;
struct nod{
	long long x,a,ia;
}p[N];
long long rr,aa;

long long b,y,r;
long long ans;
bool sum[N];
bool flag1;
long long t1;
void dfs(long long b,long long y,long long r,bool o){
	if(r==0){
		ans=b;
		return;
	}
	if(flag1){
		return;
	}
	
	t1=abs(p[rr].x-y);
	if(t1<=r){
		if(b>=p[rr].a){
			long long rrr=rr;
			sum[rr]=1;
			bool flag=0;
			if(o){
				for(long long i=rr+1;i<=n;i++){
					if(!sum[i]){
						rr=i;
						flag=1;
						break;
					}
				}
				if(flag=0){
					ans=b;
					flag1=1;
					return;
				}
			}
			if(!o){
				for(long long i=rr-1;i>=1;i--){
					if(!sum[i]){
						rr=i;
						flag=1;
						break;
					}
				}
				if(flag=0){
					ans=b;
					flag1=1;
					return;
				}
			}
			dfs(b+p[rrr].a,p[rrr].x,r-t1,o);
		}
		else{
			long long rrr=rr;
			bool flag=0;
			if(!o){
				for(long long i=rr+1;i<=n;i++){
					if(!sum[i]){
						rr=i;
						flag=1;
						break;
					}
				}
				if(flag=0){
					ans=b;
					flag1=1;
					return;
				}
			}
			if(o){
				for(long long i=rr-1;i>=1;i--){
					if(!sum[i]){
						rr=i;
						flag=1;
						break;
					}
				}
				if(flag=0){
					ans=b;
					flag1=1;
					return;
				}
			}
			dfs(b,p[rrr].x,r-t1,!o);	
		}
		return; 
	}
	
	else {
		ans=b;
		flag1=1;
		return;
	}
	return; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		memset(p,0,sizeof(p));
		for(long long i=1;i<=n;i++){
			cin>>p[i].a;
			p[i].ia=i;
		}
		for(long long i=1;i<=n;i++){
			cin>>p[i].x;
		}
		
		for(long long i=1;i<=q;i++){
			memset(sum,0,sizeof(sum));
			bool flag=0;
			cin>>b>>y>>r;
			for(long long i=1;i<=n;i++){
				if(p[i].x>y) {
					
					rr=p[i].x;
					aa=i;
					flag=1;
					break;
				}
			}
			
			if(!flag) {
				cout<<b<<endl;
				continue;
			}
			flag1=0;
			dfs(b,y,r,1);
			
			cout<<ans<<endl;
		}
	}
	return 0;
}
