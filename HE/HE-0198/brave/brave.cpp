#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N];
int x[N];
int diff[N];
int a2[N];
int c,t,n,q,b,y,r,num=0;
int le;
int ri;
int maxx=-1e9;
int minn=1e9;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
			maxx=max(maxx,x[i]);
			minn=min(minn,x[i]);
			diff[i]=x[i]-x[i-1];
		} 
		while(q--){
			memcpy(a2,a,sizeof(a));
			cin>>b>>y>>r; 
			num=0;
			int l=0,rr=n;
			while(l<rr){
				int mid=(l+rr+1)/2;
				if(x[mid]<=y){
					l=mid;
				}else{
					rr=mid-1;
				}
			}
//			cout<<l<<'\n'; 
			le=l+1;
			ri=n-l;
			int ans=0;
			int jl=x[l+1]-y;
			int fx=1;
			l++;
			int now=y;
			while(jl<=r&&num<2&&r>=0&&y<=maxx){
				r-=jl;
				now=x[l];
				if(b>=a2[l]){
					b+=a2[l];
					if(a2[l]){
						if(num==0){
							ans++;
							if(ans>=ri){
								break;
							} 
						}else{
							ans++;
							if(ans>=le){
								break;
							}
						}
					}
					a2[l]=0;
					l+=fx; 
					jl=diff[l];
					if(num==0){
						ans++;
						if(ans>=ri){
							break;
						} 
					}else{
						ans++;
						if(ans>=le){
							break;
						}
					}
				}else{
					num++;
					ans=0;
					if(num==2){
						break;
					} 
					fx=-fx;
					l+=fx;
					jl=diff[l];
				}
//				cout<<now<<' ';
				if(now<minn||now>maxx){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	} 
	return 0;
}
//0 2 5 2 1 1 1 1 1 1 2 3 4 5 1 0 2 1 6 100 6 4 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10 11 8 100 100 2 1 4 5 1000000000000000
