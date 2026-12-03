#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int a[500005];
int sm[500005];
int x[500005];
int bx[500005];
int vis[500005];
int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
signed main(){
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),q=read();
		sm[0]=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			sm[i]=sm[i-1]+a[i];
			bx[i]=max(bx[i-1],a[i]-sm[i-1]);
			vis[i]=0;
		}
		map<int,int>mp;
		x[0]=-1e18;
		for(int i=1;i<=n;i++){
			x[i]=read();
			mp[x[i]]=i;
		}
		x[n+1]=1e18;
		a[0]=0;
		int tot=0;
		if((c>=15&&c<=17)){
			int mx=0;
			bx[0]=1e18;
			for(int i=1;i<=n;i++){
				int nx=a[i]-sm[i-1];
				mx=max(mx,bx[i]);
				bx[i]=max(bx[i-1],nx);
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int tt=upper_bound(x+1,x+n+1,y+r)-x-1;
				if(b>=a[1]){
					int nt=upper_bound(bx+1,bx+tt+1,b)-bx-1;
					cout<<b+sm[nt]<<" ";
				}else{
					cout<<b<<" ";
				}
			}
			cout<<'\n';
			continue;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			tot++;
			if(r<=1000){
				int ttt=upper_bound(x+1,x+n+1,y)-x-1;
				//最多30次达到
//				cout<<ttt<<endl;
				int cnt=ttt,wei=y,z=0,f=1;
				while(1){
					cnt+=f;
					if(cnt>n||cnt<1)break;
					z+=abs(x[cnt]-wei);
					if(z>r)break;
					wei=x[cnt];
					if(vis[cnt]==tot){
						continue;
					}
					if(a[cnt]<=b){
						b+=a[cnt];
						vis[cnt]=tot;
					}else{
						f=-f;
					}
//					cout<<b<<endl;
				}
				cnt-=f;
				if(q!=0)cout<<b<<" ";
				else cout<<b;
			}else if(c==3||(c>=10&&c<=12)){
				int ttt=upper_bound(x+1,x+n+1,y)-x-1;
				//最多30次达到
				int cnt=ttt,wei=y,z=0,f=1,kl=ttt,kr=ttt+1,fl=0;
				int uuuu=0;
				while(1){
					uuuu++;
					if(f==-1){
						cnt=kl;
//						kl--;
					}else{
						cnt=kr;
//						kr++;
					}
					if(cnt>n||cnt<1)break;
					z+=abs(x[cnt]-wei);
					if(z>r)break;
					wei=x[cnt];
					if(vis[cnt]==tot){
						continue;
					}
					if(a[cnt]<=b){
						b+=a[cnt];
						vis[cnt]=tot;
						if(f==1)kr++;
						if(f==-1)kl--;
					}else{
						f=-f;
					}
					if(b>30){
						fl=1;
						break;
					}
					if(uuuu>60)break;
//					cout<<z<<endl;
				}
				cnt-=f;
//				cout<<f<<' '<<cnt<<' '<<b<<endl;
				int s=r-z;
				if(fl&&f==-1){
//					int tt=lower_bound(x+1,x+n+1,x[cnt]-s)-x;	
					int ml=1,mr=n;
					int ans=0;
					while(ml<=mr){
						int mid=(ml+mr)/2;
						if(x[mid]>=x[cnt]-s){
							ans=mid;
							mr=mid-1;
						}else ml=mid+1;
					}
					cout<<max(0LL,sm[kl]-sm[ans-1])+b;
				}else if(fl&&f==1){
					int ml=1,mr=n;
					int ans=0;
					while(ml<=mr){
						int mid=(ml+mr)/2;
						if(x[mid]<=x[cnt]+s){
							ans=mid;
							ml=mid+1;
						}else mr=mid-1;
					}
					cout<<max(0LL,sm[ans]-sm[kr-1])+b;
				}else{
					cout<<b;
				}
				if(q!=0)cout<<" ";
			}else{
				int f=1;
				while(1){
					int kl=0,kr=n+1,nt;
					while(kl<=kr){
						int mid=(kl+kr)/2;
						if(x[mid]<=y){
							nt=mid;
							kl=mid+1;
						}else kr=mid-1;
					}
					if(f==1){
						if(nt==n+1||(nt==n&&y>x[n]))break;
						kl=1,kr=n;int ut;
						while(kl<=kr){
							int mid=(kl+kr)/2;
							if(x[mid]<=y+r){
								ut=mid;
								kl=mid+1;
							}else kr=mid-1;
						}
						kl=nt+1,kr=ut;
						int wt=nt;
						while(kl<=kr){
							int mid=(kl+kr)/2;
							if(bx[mid]<=b-sm[nt]){
								kl=mid+1;
								wt=mid;
							}else{
								kr=mid-1;
							}
						}
						if(vis[nt]==tot&&vis[wt]==tot){
							break;
						}
						vis[wt]=tot;
						b+=sm[wt]-sm[nt];
						r-=x[wt]-y;
						y=x[wt];	
						vis[wt]=1;
						f=-1;
					}else{
						kl=0,kr=n+1;
						while(kl<=kr){
							int mid=(kl+kr)/2;
							if(x[mid]>=y){
								nt=mid;
								kr=mid-1;
							}else kl=mid+1;
						}
						if(nt==0||(nt==1&&y<x[1]))break;
						kl=1,kr=n;int ut;
						while(kl<=kr){
							int mid=(kl+kr)/2;
							if(x[mid]>=y-r){
								ut=mid;
								kr=mid-1;
							}else kl=mid+1;
						}
						kl=ut,kr=nt-1;
						int wt=nt;
						while(kl<=kr){
							int mid=(kl+kr)/2;
							if(bx[mid]<=b-sm[ut-1]){
								kl=mid+1;
								wt=mid;
							}else{
								kr=mid-1;
							}
						}
						if(vis[nt]==tot&&vis[wt]==tot){
							break;
						}
						vis[wt]=tot;
						b+=sm[nt-1]-sm[wt-1];
						r-=y-x[wt];
						y=x[wt];	
						f=1;
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
3 1
6 6
9 3 2 6 14 29
-1000000000 -600000000 -200000000 200000000 600000000 1000000000
12 199999999 1000
12 199999999 1001
12 199999999 400000000
12 199999999 400000001
12 199999999 400000002
12 199999999 800000000

*/