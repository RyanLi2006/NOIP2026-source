#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const int N=5e5+5;
const int LG=19;
int T,n,q,a[N],x[N],lg[N];
ll s[N],st1[LG][N],st2[LG][N];
ll ask1(int l,int r){
	int t=lg[r-l+1];
	return max(st1[t][l],st1[t][r-(1<<t)+1]);
}
ll ask2(int l,int r){
	int t=lg[r-l+1];
	return max(st2[t][l],st2[t][r-(1<<t)+1]);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>T>>T;
	lg[1]=0;for(int i=2;i<N;i++)lg[i]=lg[i>>1]+1;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
//		if(T){
//			while(q--)cin>>x[0]>>x[0]>>x[0];
//			continue;
//		}
//		for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<'\n';
//		for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<'\n';
		for(int i=1;i<=n;i++)st1[0][i]=a[i]-s[i-1],st2[0][i]=a[i]+s[i];
		for(int j=1;j<LG;j++)for(int i=1;i+(1<<j)-1<=n;i++)
			st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<j-1)]);
		for(int j=1;j<LG;j++)for(int i=1;i+(1<<j)-1<=n;i++)
			st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<j-1)]);
//		cout<<ask1(3,6)<<'\n';
		for(int i=1;i<=q;i++){
			ll b,y,R;cin>>b>>y>>R;int id=lower_bound(x+1,x+n+1,y)-x-1;
//			if(i!=4)continue;
//			cout<<b<<','<<y<<','<<R<<':';
			int LL=id+1,RR=id;
			for(int o=1;;o=-o){
//				cout<<y<<','<<o<<':'<<b<<'\n';
				if(o==1){
					if(id==n)break;
					int l=id+1,r,lim,ps=-1;
					if(x[n]-y<=R)lim=r=n;
					else lim=r=upper_bound(x+id+1,x+n+1,y+R)-x-1;
					if(lim==id)break;
//					cout<<l<<','<<r<<'\n';
					for(int j=LG-1;j>=0;j--)
						if(l+(1<<j)-1<=n&&st1[j][l]<=b-s[id])
							l+=(1<<j);
//					while(l<=r){
//						int mid=(l+r>>1);
//						if(ask1(id+1,mid)>b-s[id])ps=mid,r=mid-1;
//						else l=mid+1;
//					}
//					cout<<"ps"<<ps<<','<<id<<'\n';
					ps=(l>r?-1:l);
					if(ps==-1){b+=s[lim]-s[id];break;}
					else{
						b+=s[ps-1]-s[id];
						if(LL==1||x[ps]-y+x[ps]-x[LL]>R)break;
						RR=max(RR,ps-1),R-=x[ps]-y+x[ps]-x[LL],y=x[LL],id=LL;
					}
				}
				else{
					if(id==1)break;
					int l,r=id-1,lim,ps=-1;
					if(y-x[1]<=R)lim=l=1;
					else lim=l=lower_bound(x+1,x+r+1,y-R)-x;
					while(l<=r){
						int mid=(l+r>>1);
						if(ask2(mid,id-1)>b+s[id-1])ps=mid,l=mid+1;
						else r=mid-1;
					}
					if(ps==id-1)break;
					if(ps==-1){b+=s[id-1]-s[lim-1];break;}
					else{
						b+=s[id-1]-s[ps];
						if(RR==n||y-x[ps]+x[RR]-x[ps]>R)break;
						LL=min(LL,ps+1),R-=y-x[ps]+x[RR]-x[ps],y=x[RR],id=RR;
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
0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000

*/

