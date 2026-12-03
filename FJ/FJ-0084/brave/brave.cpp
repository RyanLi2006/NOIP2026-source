#include<bits/stdc++.h>
#define ll long long
#define N 1000010
using namespace std;
ll T,n,m,Q,aim;
ll a[N],X[N],b,Y,ri;
ll sum[N],pr[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	ll sid,i,j,k,x,y,z,vis;
	ll l,r,mid;
	cin>>sid>>T;
	if(sid>=15&&sid<=17){
		while(T--){
			cin>>n>>Q;
			for(i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(i=1;i<=n;i++)cin>>X[i];
			for(i=1;i<=n;i++)pr[i]=max(pr[i-1],a[i]-sum[i-1]);
			while(Q--){
				cin>>b>>Y>>ri;
				aim=0,l=1,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(pr[mid]<=b)l=mid+1,aim=mid;
					else r=mid-1;
				}
				if(aim==0){cout<<b<<" ";continue;}
				if(abs(X[aim]-Y)<=ri){cout<<b+sum[aim]<<" ";continue;}
				aim=0,l=1,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(X[mid]<=Y+ri)l=mid+1,aim=mid;
					else r=mid-1;
				}
				if(aim==0){cout<<b<<" ";continue;}
				cout<<b+sum[aim]<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	if(sid>=10&&sid<=12){
		while(T--){
			cin>>n>>Q;
			for(i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
			for(i=1;i<=n;i++)cin>>X[i];
			while(Q--){
				cin>>b>>Y>>ri;
				aim=0,l=1,r=n;
				while(l<=r){
					mid=(l+r)>>1;
					if(X[mid]<Y)l=mid+1,aim=mid;
					else r=mid-1;
				}
				l=aim,r=aim+1,vis=1;
				while(ri){
					if((l<0||b<a[l])&&(r>n||b<a[r]))break;
					if(b>=30){
						if(vis){
							x=r,y=n,aim=0;
							while(x<=y){
								mid=(x+y)>>1;
								if(abs(X[mid]-Y)<=ri)x=mid+1,aim=mid;
								else y=mid-1;
							}
							if(aim)b+=sum[aim]-sum[r-1];
						}else{
							x=1,y=l,aim=0;
							while(x<=y){
								mid=(x+y)>>1;
								if(abs(X[mid]-Y)<=ri)y=mid-1,aim=mid;
								else x=mid+1;
							}
							if(aim)b+=sum[l]-sum[aim-1];
						}
						break;
					}
					if(vis){
						if(r>n)break;
						x=abs(X[r]-Y);
						Y=X[r];
						ri-=x;
						if(ri<0)break;
						if(b>=a[r])b+=a[r],r++;
						else vis=0;
					}else{
						if(l<1)break;
						x=abs(X[l]-Y);
						Y=X[l];
						ri-=x;
						if(ri<0)break;
						if(b>=a[l])b+=a[l],l--;
						else vis=1;
					}
				}
				cout<<b;
				if(Q)cout<<" ";
				else cout<<"\n";
			}
		}
		return 0;
	}
	while(T--){
		cin>>n>>Q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>X[i];
		while(Q--){
			cin>>b>>Y>>ri;
			aim=0,l=1,r=n;
			while(l<=r){
				mid=(l+r)>>1;
				if(X[mid]<Y)l=mid+1,aim=mid;
				else r=mid-1;
			}
			l=aim,r=aim+1,vis=1;
			while(ri){
				if((l<0||b<a[l])&&(r>n||b<a[r]))break;
				if(vis){
					if(r>n)break;
					x=abs(X[r]-Y);
					Y=X[r];
					ri-=x;
					if(ri<0)break;
					if(b>=a[r])b+=a[r],r++;
					else vis=0;
				}else{
					if(l<1)break;
					x=abs(X[l]-Y);
					Y=X[l];
					ri-=x;
					if(ri<0)break;
					if(b>=a[l])b+=a[l],l--;
					else vis=1;
				}
			}
			cout<<b;
			if(Q)cout<<" ";
			else cout<<"\n";
		}
	}
}
/*
15 1
5 3
2 5 3 16 5
1 2 3 4 5
0 0 100
3 -1 100
6 0 3
*/
