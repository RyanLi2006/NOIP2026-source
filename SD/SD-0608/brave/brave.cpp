#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,a[501000],x[501000],sum[501000],vis[501000],mxl[501000];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
//		for(int j=1;j<=60;++j){
//			for(int i=1;i+(1ll<<(j-1))<=n;i++){
//				st[j][i]=max(st[j-1][i],st[j-1][i+(1ll<<(j-1))]);
//			}
//		}
//		for(int i=1;i<n;++i){
//			int l=1,r=i+1;
//			int len=__lg(r-l+1);
//			int ans=max(st[len][l],st[len][r-(1ll<<len)+1]);
//			mxl[i]=ans;
//			l=i,r=n;
//			len=__lg(r-l+1);
//			ans=max(st[len][l],st[len][r-(1ll<<len)+1]);
//			mxr[i]=ans;
//		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int now=y;
			int nxt=lower_bound(x+1,x+1+n,now)-x;
//			cout<<nxt<<" ";
			for(int i=1;i<=n;++i){
				vis[i]=0;
			}
			int fl1=0,fl2=0;
			while(r>0){
//				cout<<nxt<<" ";
				fl1=0;
				fl2=0;
				while(b>=a[nxt]){
					fl1=1;
//					cout<<"suygfyu";
					if(vis[nxt]==1){
						r-=x[nxt]-now;
						now=x[nxt];
//						cout<<"uiwndunwd";
						if(r<=0){
							break;
						}
						nxt++;
						continue;
					}
					b+=a[nxt];
					r-=x[nxt]-now;
					now=x[nxt];
					vis[nxt]=1;
					if(r==0){
						break;
					}
					if(r<0){
						b-=a[nxt];
						r=0;
						now=x[nxt-1];
						break;
					}
					nxt++;
					if(nxt>n){
						break;
					}
				}
				if(nxt>n){
					break;
				}
				r-=x[nxt]-now;
				now=x[nxt];
				if(r<=0){
					break;
				}
				nxt--;
				while(b>=a[nxt]){
					fl2=1;
					if(vis[nxt]==1){
						r-=now-x[nxt];
						now=x[nxt];
						if(r<=0){
							break;
						}
						nxt--;
						continue;
					}
					b+=a[nxt];
					r-=now-x[nxt];
					now=x[nxt];
					vis[nxt]=1;
					if(r==0){
						break;
					}
					if(r<0){
						b-=a[nxt];
						r=0;
						now=x[nxt+1];
						break;
					}
					nxt--;
					if(nxt<1){
						break;
					}
				}
				if(nxt<1){
					break;
				}
				r-=now-x[nxt];
				now=x[nxt];
				if(r<=0){
					break;
				}
				nxt++;
				if(fl1==0&&fl2==0){
					break;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
