#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],y,ma[500005],maxxh[500005],maxxq[500005];
long long r,b,sum[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c<=9){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int xx=-1;
				for(int i=1;i<=n;i++){
					if(x[i]>=y){
						xx=i;
						break;
					}
				}
				if(xx==-1){
					cout<<b<<' ';
					continue;
				}
//				if(r<x[xx]-y){
//					cout<<b<<'\n';
//					continue;
//				}
				x[0]=-1e9-1;
				a[n+1]=1e9+1;
				r+=y-x[xx-1];
				int nowl=xx-1,nowr=xx,tow=1,lstl=1e9,lstr=1e9;//1 r ;0 l
				while(1){
//					cout<<nowl<<" "<<nowr<<'\n';
					if(r<x[nowr]-x[nowl]){
						break;
					}
					r-=x[nowr]-x[nowl];
					if(tow==1){
						while(nowr<=n&&r>=0&&b>=a[nowr]){
							b+=a[nowr];
							nowr++;
							r-=x[nowr]-x[nowr-1];
						}
						if(nowr>n||r<0)break;
						if(nowr==lstr)break;
						lstr=nowr;
					}
					else{
						while(nowl>=1&&r>=0&&b>=a[nowl]){
							b+=a[nowl];
							nowl--;
							r-=x[nowl+1]-x[nowl];
						}
						if(nowl<1||r<0)break;
						if(nowl==lstl)break;
						lstl=nowl;
					}
					tow=!tow;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	if(c>=10&&c<=12){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int xx=-1;
				for(int i=1;i<=n;i++){
					if(x[i]>=y){
						xx=i;
						break;
					}
				}
				if(xx==-1){
					cout<<b<<' ';
					continue;
				}
//				if(r<x[xx]-y){
//					cout<<b<<'\n';
//					continue;
//				}
				x[0]=-1e9-1;
				a[n+1]=1e9+1;
				r+=y-x[xx-1];
				int nowl=xx-1,nowr=xx,tow=1,lstl=1e9,lstr=1e9;//1 r ;0 l
				while(1){
//					cout<<nowl<<" "<<nowr<<'\n';
					if(r<x[nowr]-x[nowl]){
						break;
					}
					r-=x[nowr]-x[nowl];
					if(tow==1){
						if(b>=30){
							int ll=nowr,rr=n,mid,cnt=-1;
							while(ll<=rr){
								mid=ll+rr>>1;
								if(x[mid]-x[nowr]<=r){
									cnt=mid;
									ll=mid+1;
								}
								else{
									rr=mid-1;
								}
							}
//							cout<<cnt<<'\n';
							b+=sum[cnt]-sum[nowr-1];
							break;
						}
						while(nowr<=n&&r>=0&&b>=a[nowr]){
							b+=a[nowr];
							nowr++;
							r-=x[nowr]-x[nowr-1];
						}
						if(nowr>n||r<0)break;
						if(nowr==lstr)break;
						lstr=nowr;
					}
					else{
						if(b>=30){
							int ll=1,rr=nowl,mid,cnt;
							while(ll<=rr){
								mid=ll+rr>>1;
								if(x[nowl]-x[mid]<=r){
									cnt=mid;
									rr=mid-1;
								}
								else{
									ll=mid+1;
								}
							}
							b+=sum[nowl]-sum[cnt-1];
							break;
						}
						while(nowl>=1&&r>=0&&b>=a[nowl]){
							b+=a[nowl];
							nowl--;
							r-=x[nowl+1]-x[nowl];
						}
						if(nowl<1||r<0)break;
						if(nowl==lstl)break;
						lstl=nowl;
					}
					tow=!tow;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],ma[i]=max(1ll*ma[i-1],max(0ll,a[i]-sum[i-1]));
			for(int i=1;i<=n;i++)cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				if(r<x[1]-y){
					cout<<b<<' ';
					continue;
				}
				r-=x[1]-y;
				int ll=1,rr=n,mid,cnt=-1;
				while(ll<=rr){
					mid=ll+rr>>1;
					if(ma[mid]<=b){
						ll=mid+1;
						cnt=mid;
					}
					else{
						rr=mid-1;
					}
				}
				ll=1,rr=n;
				int cnnt=-1;
				while(ll<=rr){
					mid=ll+rr>>1;
					if(x[mid]-x[1]<=r){
						ll=mid+1;
						cnnt=mid;
					}
					else{
						rr=mid-1;
					}
				}
				b+=sum[min(cnt,cnnt)];
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],maxxq[i]=max(maxxq[i-1],a[i]);
		maxxh[n+1]=0;
		for(int i=n;i>=1;i--){
			maxxh[i]=max(maxxh[i+1],a[i]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int xx=-1;
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					xx=i;
					break;
				}
			}
			if(xx==-1){
				cout<<b<<' ';
				continue;
			}
//				if(r<x[xx]-y){
//					cout<<b<<'\n';
//					continue;
//				}
			x[0]=-1e9-1;
			a[n+1]=1e9+1;
			r+=y-x[xx-1];
			int nowl=xx-1,nowr=xx,tow=1,lstl=1e9,lstr=1e9;//1 r ;0 l
			while(1){
//					cout<<nowl<<" "<<nowr<<'\n';
				if(r<x[nowr]-x[nowl]){
					break;
				}
				r-=x[nowr]-x[nowl];
				if(tow==1){
					if(b>=maxxh[nowr]){
						int ll=nowr,rr=n,mid,cnt=-1;
						while(ll<=rr){
							mid=ll+rr>>1;
							if(x[mid]-x[nowr]<=r){
								cnt=mid;
								ll=mid+1;
							}
							else{
								rr=mid-1;
							}
						}
//							cout<<cnt<<'\n';
						b+=sum[cnt]-sum[nowr-1];
						break;
					}
					while(nowr<=n&&r>=0&&b>=a[nowr]){
						b+=a[nowr];
						nowr++;
						r-=x[nowr]-x[nowr-1];
					}
					if(nowr>n||r<0)break;
					if(nowr==lstr)break;
					lstr=nowr;
				}
				else{
					if(b>=maxxq[nowl]){
						int ll=1,rr=nowl,mid,cnt;
						while(ll<=rr){
							mid=ll+rr>>1;
							if(x[nowl]-x[mid]<=r){
								cnt=mid;
								rr=mid-1;
							}
							else{
								ll=mid+1;
							}
						}
						b+=sum[nowl]-sum[cnt-1];
						break;
					}
					while(nowl>=1&&r>=0&&b>=a[nowl]){
						b+=a[nowl];
						nowl--;
						r-=x[nowl+1]-x[nowl];
					}
					if(nowl<1||r<0)break;
					if(nowl==lstl)break;
					lstl=nowl;
				}
				tow=!tow;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
