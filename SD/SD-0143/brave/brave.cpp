#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500007],x[500007],b,y,r;
int fidl(int xx){
	if(xx<x[1]){
		return -1;
	}
	int ll=1,rr=n,mid;
	while(ll<rr){
		mid=(ll+rr+1)>>1;
		if(x[mid]<=xx){
			ll=mid;
		}
		else{
			rr=mid-1;
		}
	}
	return rr;
}
int fidr(int xx){
	if(xx>x[n]){
		return -1;
	}
	int ll=1,rr=n,mid;
	while(ll<rr){
		mid=(ll+rr)>>1;
		if(x[mid]>=xx){
			rr=mid;
		}
		else{
			ll=mid+1;
		}
	}
	return ll;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int ll=fidl(y),rr=fidr(y),kk=1;//0Ïò×ó1ÏòÓÒ
			if(rr==-1){
				cout<<b<<' ';
				continue;
			}
			if(x[rr]-y>r){
				cout<<b<<' ';
				continue;
			}
			r-=(x[rr]-y);
			while(1){
				if((~ll)&&(~rr)){
					if(a[ll]>b&&a[rr]>b){
						cout<<b<<' ';
						goto ctu;
					}
				}
				if(kk){
					if(b>=a[rr]){
						b+=a[rr];
						if(rr==n||x[rr+1]-x[rr]>r){
							cout<<b<<' ';
							goto ctu;
						}
						else{
							r-=(x[rr+1]-x[rr]);
							++rr;
							while(b>=a[rr]&&rr<=n){
								b+=a[rr];
								if(rr==n||x[rr+1]-x[rr]>r){
									cout<<b<<' ';
									goto ctu;
								}
								else{
									r-=(x[rr+1]-x[rr]);
									++rr;
								}
							}
						}
					}
					else{
						if(x[rr]-x[ll]>r){
							cout<<b<<' ';
							goto ctu;
						}
						else{
							r-=(x[rr]-x[ll]);
							kk=0;
						}
					}
				}
				else{
					if(b>=a[ll]){
						b+=a[ll];
						if(ll==1||x[ll]-x[ll-1]>r){
							cout<<b<<' ';
							goto ctu;
						}
						else{
							r-=(x[ll]-x[ll-1]);
							--ll;
							while(b>=a[ll]&&ll>=1){
								b+=a[ll];
								if(ll==1||x[ll]-x[ll-1]>r){
									cout<<b<<' ';
									goto ctu;
								}
								else{
									r-=(x[ll]-x[ll-1]);
									--ll;
								}
							}
						}
					}
					else{
						if(x[rr]-x[ll]>r){
							cout<<b<<' ';
							goto ctu;
						}
						else{
							r-=(x[rr]-x[ll]);
							kk=1;
						}
					}
				}
			}
			ctu:
				continue;
		}
		cout<<'\n';
	}
	return 0;
}
