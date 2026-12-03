#include "bits/stdc++.h"
#define int long long
#define REP(i,j,k) for(long long i=j;i<=k;i++)

using namespace std;

const int MAXN=5e5+20;

typedef pair<int,int> pii;
int Cc,T;
int n,qq;
int a[MAXN],x[MAXN];
int suma[MAXN];
int aa[MAXN];
void init(){
	REP(i,0,n){
		aa[i]=0;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>Cc>>T;
	while(T--){
		init();
		cin>>n>>qq;
		REP(i,1,n){
			cin>>a[i];suma[i]=suma[i-1]+a[i];
		}
		REP(i,1,n){
			cin>>x[i];
		}
		if(Cc>=15&&Cc<=17){//Cc>=15&&Cc<=17
			REP(i,1,n){
				aa[i]=max(aa[i-1],a[i]-suma[i-1]);
			}
		}
		REP(i,1,qq){
			int b,y,tott;
			cin>>b>>y>>tott;
			if(Cc>=15&&Cc<=17){//Cc>=15&&Cc<=17
				int p1=upper_bound(aa+1,aa+n+1,b)-aa-1;
				p1=min(p1,upper_bound(x+1,x+n+1,tott+y)-x-1);
				if(p1>=1){
					cout<<b+suma[p1];
				}else{
					cout<<b;
				}
				if(i!=qq){
					cout<<' ';
				}
			}else{
				int r=upper_bound(x+1,x+n+1,y)-x;
				int l=r-1;int now=1;
				int rlkd=0,llkd=0;
				if(r==n+1){
					cout<<b;
					if(i!=qq){
						cout<<' ';
					}
					continue;
				}
				while(tott){
					if(now==1){
						while(r<=n){
							if(tott>=x[r]-y){
								tott-=x[r]-y;y=x[r];
							}else{
								tott=0;break;
							}
							if(b>=a[r]){
								b+=a[r];
								if(r==rlkd){
									rlkd=0;
								}
							}else{
								if(rlkd==r&&llkd){
									goto lab;
								}else{
									rlkd=r;
								}
								break;
							}
							r++;
						}
						if(r==n+1){
							break;
						}
					}else{
						while(l>=1){
							if(tott>=y-x[l]){
								tott-=y-x[l];y=x[l];
							}else{
								tott=0;break;
							}
							if(b>=a[l]){
								b+=a[l];
								if(l==llkd){
									llkd=0;
								}
							}else{
								if(llkd==l&&rlkd){
									goto lab;
								}else{
									llkd=l;
								}
								break;
							}
							l--;
						}
						if(l==0){
							break;
						}
					}
					now^=1;
				}
				lab: cout<<b;
				if(i!=qq){
					cout<<' ';
				}	
			}
		}
		cout<<'\n';
	}
	return 0;
}
