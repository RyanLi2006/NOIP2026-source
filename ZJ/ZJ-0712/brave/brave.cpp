#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,r,y,s[500005];
bool vis[500005];
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int ll,rr;
			cin>>b>>y>>r;
			int dir=1;
			bool flag=true;
			int lll=1,rrr=n,mid,res=1;
			while(lll<=rrr){
				mid=(lll+rrr)/2;
				if(x[mid]>=y){
					res=mid;
					rrr=mid-1;
				}
				else lll=mid+1;
			}
			if(x[res]>=y){
				flag=false;
				r-=x[res]-y;
				y=res;
				if(r>=0){
					if(b>=a[res]){
						b+=a[res];
						ll=res-1;
						rr=res+1;
					}
					else{
						dir=-1;
						ll=res-1;
						rr=res;
					}
				}
				if(b<a[res]&&(b<a[res-1]||res==1)) flag=true;
			}
			if(flag){
				cout<<b<<' ';
				continue;
			}
			while(1){
				int nxt;
				if(dir==1){
					nxt=rr;
				}
				else{
					nxt=ll;
				}
				if(b<a[ll]&&b<a[rr]) break;
//				cout<<y<<' '<<nxt<<'\n';
				if(nxt==0||nxt==n+1) break;
				r-=abs(x[nxt]-x[y]);
				if(r<0) break;
				if(b>=a[nxt]){
					b+=a[nxt];
					y=nxt;
					ll=min(ll,nxt-1);
					rr=max(rr,nxt+1);
				}
				else{
					dir*=-1;
					r-=abs(x[nxt]-x[y]);
				}
				if(c>=10&&c<=12&&b>=30) break;
			}
			if(c>=10&&c<=12&&b>=30){
				if(dir==1&&rr!=n+1){
					r-=abs(x[rr-1]-x[y]);
					y=rr-1;
					if(r>=0){
						int lll=y,rrr=n,mid,res;
						while(lll<=rrr){
							mid=(lll+rrr)/2;
							if(abs(x[mid]-x[y])<=r){
								res=mid;
								lll=mid+1;
							}
							else rrr=mid-1;
						}
						b+=s[mid]-s[y];
					}
				}
				else if(dir==-1&&ll!=0){
					r-=abs(x[ll+1]-x[y]);
					y=ll+1;
					if(r>=0){
						int lll=1,rrr=y,mid,res;
						while(lll<=rrr){
							mid=(lll+rrr)/2;
							if(abs(x[mid]-x[y])<=r){
								res=mid;
								rrr=mid-1;
							}
							else lll=mid+1;
						}
						b+=s[y-1]-s[mid-1];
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
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,r,y;
bool vis[500005];
signed main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int ll,rr;
			cin>>b>>y>>r;
			int dir=1;
			bool flag=true;
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					flag=false;
					r-=x[i]-y;
					y=i;
					if(r>=0){
						if(b>=a[i]){
							b+=a[i];
							ll=i-1;
							rr=i+1;
						}
						else{
							dir=-1;
							ll=i-1;
							rr=i;
						}
					}
					if(b<a[i]&&(b<a[i-1]||i==1)) flag=true;
					break;
				}
			}
			if(flag){
				cout<<b;
				if(q) cout<<' ';
				continue;
			}
			while(1){
				int nxt;
				if(dir==1){
					nxt=rr;
				}
				else{
					nxt=ll;
				}
				if(b<a[ll]&&b<a[rr]) break;
//				cout<<y<<' '<<nxt<<'\n';
				if(nxt==0||nxt==n+1) break;
				r-=abs(x[nxt]-x[y]);
				if(r<0) break;
				if(b>=a[nxt]){
					b+=a[nxt];
					y=nxt;
					ll=min(ll,nxt-1);
					rr=max(rr,nxt+1);
				}
				else{
					dir*=-1;
					r-=abs(x[nxt]-x[y]);
				}
			}
			cout<<b;
			if(q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
*/
