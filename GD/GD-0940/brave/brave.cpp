#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define endl "\n"
using namespace std;
int n,q;
int a[500005],x[500005];
int tmp[500005],f[500005];
//struct Segment{
//	
//}tr;
int sum[500005];
void sol2(){
	for(int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	f[1]=a[1];
	int mx=f[1];
	for(int i=2;i<=n;i++){
//		if(a[i]<=a[i-1])
//			f[i]=f[i-1];
//		else
			mx=max(mx,a[i]),f[i]=mx;
	}
//	cerr<<x[n]<<endl;
	while(q--){
		int b,y,rr;
		cin>>b>>y>>rr;
		int tmp=y+rr;
		int pos=upper_bound(x+1,x+n+1,tmp)-x;
//		cerr<<pos<<endl;
		int l=1,r=pos-1;
		int res=0;
		while(l<=r){
			int mid=(l+r)>>1;
			if(f[mid]<=b+sum[mid-1]){
//				cerr<<mid<<' '<<f[mid]<<' '<<b<<' '<<sum[mid]<<endl;
				res=mid;
				l=mid+1;
			}
			else
				r=mid-1;
		}
		cout<<b+sum[res]<<' '; 
	}
	cout<<endl;
}
int c,T;
void sol(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	for(int i=1;i<=n;i++)
		cin>>x[i],tmp[i]=x[i];
	sol2();
	return ;
	int t=unique(tmp+1,tmp+n+1)-tmp-1;
//	for(int i=1;i<=n;i++){
//		x[i]=lower_bound(tmp+1,tmp+t+1,x[i])-tmp;
//	}
	if(15<=c&&c<=17){
		sol2();
		return ;
	}
	for(int Q=1;Q<=q;Q++){
		int b,y,rr;
		cin>>b>>y>>rr;
		for(int i=1;i<=n;i++)
			f[i]=1;
		int fc=1,nw=y,p=lower_bound(x+1,x+n+1,y)-x;
		int ans=b;
		int fl=0;
		while(1){
//			cout<<rr<<' '<<fc<<' '<<nw<<' '<<p<<' '<<ans<<' '<<x[p]-nw<<endl;
			if(fc){
				p--;
				int ff=0; 
				while(p+1<=n&&x[p+1]-nw<=rr&&ans>=a[p+1]){
					if(!f[p+1]){
						p++;
						continue;
					}
					rr-=(x[p+1]-nw);
					ans+=a[p+1];
					f[p+1]=0;
					p++;
					nw=x[p];
					ff=1;
				} 
				if(!ff){
					fl++;
					if(fl==2)
						break;
				}
				else
					fl=0;
//				cout<<fl<<endl;
//				cout<<"aaa"<<rr<<' '<<fc<<' '<<nw<<' '<<p<<' '<<ans<<endl;
				if(p==n)
					break;
				if(p+1<=n&&x[p+1]-nw>rr)
					break;
				fc=0;
			}
			else{
				p++;
				int ff=0; 
				while(p-1>=1&&nw-x[p-1]<=rr&&ans>=a[p-1]){
					if(!f[p-1]){
						p--;
						continue;
					}
					rr-=(nw-x[p-1]);
					ans+=a[p-1];
					f[p-1]=0;
					p--;
					nw=x[p];
					ff=1;
				}
				if(!ff){
					fl++;
					if(fl==2)
						break;
				}
				else
					fl=0;
//				cout<<"bbb"<<rr<<' '<<fc<<' '<<nw<<' '<<p<<' '<<ans<<endl;
				if(p==1)
					break;
				if(p-1>=1&&x[p-1]-nw>rr){
					break;
				} 
				fc=1;
			}
		}
		if(Q!=q)
			cout<<ans<<' ';
		else
			cout<<ans; 
	} 
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
		sol();
	return 0;
}
/*
0 1
6 2
1 4 3 7 3 16
1 3 5 6 9 10
3 -9 10
1 0 4

14 2


1000000000 -900000001 1
1000000000 -900000001 1
1000000000 -900000001 2
62 -900000001 1
63 -900000001 1
64 -900000001 1
65536 -908225126 12527882
4097 -912821730 16756413
2048 -969372704 1000000000000000:24931901609911 17123199 
1023 -917405506 1000000000000000
1000000000 -942445013 50877497
16383 -953419157 57230545
513 -998828875 100520397
65535 -967872964 507626144977329
65536 -992523205 1000000000000000
16385 -907930931 13750124
16384 -974139708 77220582
3353077 -999446531 12988715
65537 -927263430 1000000000000000
16383 -965087350 1000000000000000
999999999 -965643309 67910588
*/ 
