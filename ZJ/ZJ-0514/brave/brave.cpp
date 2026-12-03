#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,M=2e3+10;
int c,t,n,q,mx,sum,lst,rst,nw,o,a[N],s[N],x[N],f[M][M],f2[N],g[M][M];//o:方向,0左1右 
int st;//开始时离y最近的x 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		x[n+1]=1e18;
		if(c==15||c==16||c==17){
			mx=sum=0;
			for(int i=1;i<=n+1;i++)f2[i]=0;
			for(int i=1;i<=n;i++){
				mx=max(mx,a[i]-sum);
				f2[i]=mx;
				sum+=a[i];
			}
			while(q--){
				int b,y,tim;
				cin>>b>>y>>tim;
				if(tim<x[1]-y||b<a[1]){
					cout<<b<<' ';
					continue;
				}
				tim-=x[1]-y;
				int l=1,r=n,pos=-1;
				while(l<=r){
					int mid=l+r>>1;
					if(b>=f2[mid]&&x[mid]-x[1]<=tim){
						pos=mid;
						l=mid+1;
					}else r=mid-1;
				}
				if(pos!=-1)b+=s[pos];
				cout<<b<<' ';
			}
		}else{
			for(int i=1;i<=n;i++){
				mx=sum=0;
				for(int j=i;j<=n;j++){
					mx=max(mx,a[j]-sum);
					f[i][j]=mx;
					sum+=a[j];
				}
			}
			for(int i=1;i<=n;i++){
				mx=sum=0;
				for(int j=i;j>=1;j--){
					mx=max(mx,a[j]-sum);
					g[i][j]=mx;
					sum+=a[j];
				}
			}
			while(q--){
				o=0;
				int b,y,tim;//攻击力，坐标，时长
				cin>>b>>y>>tim;
				st=lower_bound(x+1,x+n+1,y)-x;
				lst=st-1;//左边 
				if(x[st]-y>tim){
					cout<<b<<' ';
					continue;
				}
				tim-=(x[st]-y);
				if(tim==0){
					if(b>=a[st])b+=a[st];
					cout<<b<<' ';
					continue;
				}
				int l=st,r=n,pos=-1;
				while(l<=r){
					int mid=l+r>>1;
					if(b>=f[st][mid]&&x[mid]-x[st]<=tim){
						pos=mid;
						l=mid+1;
					}else r=mid-1;
				}
				if(pos==n){
					cout<<b+s[n]-s[st-1]<<' ';
					continue;
				}else{
					if(pos==-1){
						pos=st;
						rst=pos;
						nw=st;
					}else{
						b+=s[pos]-s[st-1];
						rst=pos+1;
						tim-=x[pos]-x[st];
						if(x[pos+1]-x[pos]>=tim){
							cout<<b<<' ';
							continue;
						}
						tim-=x[pos+1]-x[pos];
						nw=pos+1;
					}
				}
				if(b<a[lst]){
					cout<<b<<' ';
					continue;
				}
				while(lst<rst&&tim>=0){
					if(!o){
						tim-=x[nw]-x[lst];
						if(tim<0){
							cout<<b<<' ';
							break;
						}
						nw=lst;
						if(tim==0){
							if(b>=a[nw])b+=a[nw];
							cout<<b<<' ';
							break;
						}
						l=1,r=nw,pos=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(b>=g[nw][mid]&&x[nw]-x[mid]<=tim){
								pos=mid;
								r=mid-1;
							}else l=mid+1;
						}
						if(pos==1){
							cout<<b+s[nw]<<' ';
							break;
						}else{
							if(pos==-1){
								pos=nw;
								lst=pos;
							}else{
								b+=s[nw]-s[pos-1];
								lst=pos-1;
								tim-=x[nw]-x[pos];
								if(x[pos]-x[pos-1]>=tim){
									cout<<b<<' ';
									break;
								}
								tim-=x[pos]-x[pos-1];
								nw=pos-1;
							}
						}
						if(b<a[rst]||tim==0){
							cout<<b<<' ';
							break;
						}
						o=1;
					}else{
						tim-=x[rst]-x[nw];
						if(tim<0){
							cout<<b<<' ';
							break;
						}
						if(tim==0){
							if(b>=a[nw])b+=a[nw];
							cout<<b<<' ';
							break;
						}
						nw=rst;
						l=nw,r=n,pos=-1;
						while(l<=r){
							int mid=l+r>>1;
							if(b>=f[nw][mid]&&x[mid]-x[nw]<=tim){
								pos=mid;
								l=mid+1;
							}else r=mid-1;
						}
						if(pos==n){
							cout<<b+s[n]-s[nw-1]<<' ';
							break;
						}else{
							if(pos==-1){
								pos=nw;
								rst=pos;
							}else{
								b+=s[pos]-s[nw-1];
								rst=pos+1;
								tim-=x[pos]-x[nw];
								if(x[pos+1]-x[pos]>=tim){
									cout<<b<<' ';
									break;
								}
								tim-=x[pos+1]-x[pos];
								nw=pos+1;
							}
						}
						if(b<a[lst]||tim==0){
							cout<<b<<' ';
							break;
						}
						o=0;
					}
					if(lst==rst){
						cout<<b<<' ';
						break;
					}
				}
			}	
		}
		cout<<'\n';
	}
	return 0;
}

