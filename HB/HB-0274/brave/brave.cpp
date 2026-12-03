#include <bits/stdc++.h>
using namespace std;
//int ;
long long fw[600005],g[600005],a[600005],e[600005],n,q;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(e,0,sizeof(e));
		memset(fw,0,sizeof(fw));
		memset(g,0,sizeof(g));
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long i=1;i<=n;i++)cin>>e[i];
		for(int i=1;i<=n;i++){
			g[i]=g[i-1];
			fw[i]=fw[i-1];
			if(a[i]>g[i]){
				fw[i]=max(a[i]-g[i],fw[i]);
			}
			g[i]+=a[i];
		//	cout<<fw[i]<<';';
		}
		for(long long i=1,b,y,r,lk,rk,f=0;i<=q;i++){
			cin>>b>>y>>r;
			if(y<e[1]){//a[x]<=y+r
				cout<<b+g[min((long long)n,min((long long)(upper_bound(fw+1,fw+n+1,b)-fw),(long long)(upper_bound(e+1,e+n+1,(y+r))-e))-1)]<<' ';
				
				continue;
			}
			rk=lower_bound(e+1,e+n+1,y)-e;
			//cout<<rk<<',';
			r-=e[rk]-y;
			lk=rk-1;
			long long rw=0,lw=0;
			f=0;
			
			if(rk>n){
					
				cout<<b<<' ';
				continue;
			}
			while(r>=0){
			//	cout<<lk<<' '<<rk<<'\n';
				//getchar();
				if(f==0){
					//	cout<<rk<<'?';
					if(a[rk]<=b){
						b+=a[rk];
						r-=e[rk+1]-e[rk];
						rk++;
						if(rk>n){
							break;
						}
					}
					else{
						r-=e[rk]-e[lk];
						f=!f;
						if(lk<1){
							break;
						}
						if(rw==rk&&lw==lk)break;
						rw=rk;
						lw=lk;
					}
				}
				else{
					if(a[lk]<=b){
						b+=a[lk];
						r-=e[lk]-e[lk-1];
						lk--;
						if(lk<1){
							break;
						}
					}
					else{
						r-=e[rk]-e[lk];
						f=!f;
						if(rk>n){
							break;
						}
						if(rw==rk&&lw==lk)break;
						rw=rk;
						lw=lk;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
