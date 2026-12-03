#include<bits/stdc++.h>
using namespace std;
struct cu{
	long long a,x;
};
cu c[500005];
long long vis[500005],pre[500005],prex[500005];
bool cmp(cu s1,cu s2){
	return s1.x<s2.x;
}
void cl1(long long n){
	for(long long i=1;i<=n;i++){
		vis[i]=1;
	}
	return;
}
long long fid(long long l,long long r,long long x){
	long long mid,an=r+1;
	while(l<=r){
		mid=(l+r)/2;
//		cout<<l<<' '<<r<<' '<<mid<<' '<<x<<'\n';
		if(c[mid].x>x){
			an=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return an;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long id,t;
	cin>>id>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>c[i].a;
			pre[i]=pre[i-1]+c[i].a;
			prex[i]=max(prex[i-1],c[i].a-pre[i-1]);
		}
		for(long long i=1;i<=n;i++){
			cin>>c[i].x;
		}
		sort(c+1,c+n+1,cmp);
		while(q--){
//			cout<<q<<'\n';
			long long b,y,r;
			cin>>b>>y>>r;
			if((id>=1&&id<=9)||(id>=13&&id<=14)||(id>=18&&id<=25)){
				cl1(n);
				long long f=1,xy=fid(1,n,y),sum=abs(c[xy].x-y);
				y=xy;
//				if(t==0&&q==0){
//					cout<<y<<'\n';
//				}
				if(sum<=r&&vis[y]){
					if(b>=c[y].a){
						b+=c[y].a;
						vis[y]=0;
					}else{
						f=-f;
					}
				}
//				if(t==0&&q==0){
//					cout<<b<<' '<<y<<' '<<f<<'\n';
//				}
//				cout<<y<<'\n';
				while(y+f<=n&&y+f>=1&&sum+abs(c[y+f].x-c[y].x)<=r){
					sum+=abs(c[y+f].x-c[y].x);
					y+=f;
//					if(t==0&&q==0){
//						cout<<b<<' '<<y<<' '<<c[y].a<<'\n';
//					}
//					cout<<t<<' '<<q<<' '<<y<<'\n';
					if(vis[y]){
						if(b>=c[y].a){
//							if(t==0&&q==0){
//								cout<<'!'<<'\n';
//							}
							b+=c[y].a;
							vis[y]=0;
						} else{
							f=-f;
//							y+=f;
							while(y+f<=n&&y+f>=1&&vis[y+f]==0&&sum+abs(c[y+f].x-c[y].x)<=r){
								sum+=abs(c[y+f].x-c[y].x);
								y+=f;
							}
							if(vis[y]){
								if(b>=c[y].a){
//									if(t==0&&q==0){
//										cout<<f<<' '<<y<<'\n';
//									}
									b+=c[y].a;
									vis[y]=0;
								}else{
									break;
								}
							}
						} 
					}
				}
//					cout<<y<<'\n'; 
				cout<<b<<' ';
			}
			if(id>=10&&id<=12){
				cl1(n);
				long long f=1,xy=fid(1,n,y),sum=abs(c[xy].x-y);
				y=xy;
//				if(t==0&&q==0){
//					cout<<y<<'\n';
//				}
				if(sum<=r&&vis[y]){
					if(b>=c[y].a){
						b+=c[y].a;
						vis[y]=0;
					}else{
						f=-f;
					}
				}
//				if(t==0&&q==0){
//					cout<<b<<' '<<y<<' '<<f<<'\n';
//				}
//				cout<<y<<'\n';
				while(y+f<=n&&y+f>=1&&sum+abs(c[y+f].x-c[y].x)<=r){
					sum+=abs(c[y+f].x-c[y].x);
					y+=f;
//					if(t==0&&q==0){
//						cout<<b<<' '<<y<<' '<<c[y].a<<'\n';
//					}
//					cout<<t<<' '<<q<<' '<<y<<'\n';
					if(b>=30){
						if(f==1){
							b+=pre[n]-pre[y-1];
						}else{
							b+=pre[y];
						}
						break;
					} 
					if(vis[y]){
						if(b>=c[y].a){
//							if(t==0&&q==0){
//								cout<<'!'<<'\n';
//							}
							b+=c[y].a;
							vis[y]=0;
						} else{
							f=-f;
//							y+=f;
							while(y+f<=n&&y+f>=1&&vis[y+f]==0&&sum+abs(c[y+f].x-c[y].x)<=r){
								sum+=abs(c[y+f].x-c[y].x);
								y+=f;
							}
							if(vis[y]){
								if(b>=c[y].a){
//									if(t==0&&q==0){
//										cout<<f<<' '<<y<<'\n';
//									}
									b+=c[y].a;
									vis[y]=0;
								}else{
									break;
								}
							}
						} 
					}
				}
//					cout<<y<<'\n'; 
				cout<<b<<' ';
			}
			if(id>=15&&id<=17){
//				for(long long i=1;i<=n;i++){
//					cout<<prex[i]<<' ';
//				}
//				cout<<'\n';
				long long fl=1,fr=fid(1,n,r+y)-1,mid,an=0;
				while(fl<=fr){
					mid=(fl+fr)/2;
					if(b>=prex[mid]){
						an=mid;
						fl=mid+1;
					} else{
						fr=mid-1;
					}
				}
//				cout<<' ';
				b+=pre[an];
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
		
	return 0;
}
/*
n*n*q*t
*/ 