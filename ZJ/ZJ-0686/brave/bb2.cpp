#include<bits/stdc++.h>
//#define query(lll,rrr) (max(st[lll][lg[(rrr)-(lll)+1]],st[(rrr)-(1ll<<lg[(rrr)-(lll)+1])+1][lg[(rrr)-(lll)+1]]))
//#define query2(lll,rrr) (max(st2[lll][lg[(rrr)-(rrr)+1]],st2[(rrr)-(1ll<<lg[(rrr)-(lll)+1])+1][lg[(rrr)-(lll)+1]]))
#define int long long
using namespace std;
int C,T,n,q,a[800010],x[800010],st[800010][25],st2[800010][25],lg[800010],qz[800010];
int query(int lll,int rrr){
	return (max(st[lll][lg[(rrr)-(lll)+1]],st[(rrr)-(1ll<<lg[(rrr)-(lll)+1])+1][lg[(rrr)-(lll)+1]]));
}
int query2(int lll,int rrr){
	return (max(st2[lll][lg[(rrr)-(rrr)+1]],st2[(rrr)-(1ll<<lg[(rrr)-(lll)+1])+1][lg[(rrr)-(lll)+1]]));
}
signed main(){
	freopen("brave10.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave.in","w",stderr);
	ios::sync_with_stdio(0),cin.tie(0);
	//ios::sync_with_stdio(0),cin.tie(0);
	lg[1]=0;
	for(int i=2;i<=500000;i++)lg[i]=lg[i>>1]+1;
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
//		if(T==6){
//			clog<<n<<' '<<q<<'\n';
//		}
		for(int i=0;i<=n+9;i++)a[i]=x[i]=qz[i]=0;
		for(int i=0;i<=n+9;i++)for(int j=0;j<=24;j++)st[i][j]=st2[i][j]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
//		if(T==6){
//			clog<<a[i]<<' ';
//		}
			qz[i]=qz[i-1]+a[i];
		}
//		if(T==6){
//			clog<<'\n';
//		}
		for(int i=1;i<=n;i++){
			st[i][0]=a[i]-qz[i-1],
			st2[i][0]=a[i]-(qz[n]-qz[i]);
		}
		for(int j=1;j<=24;j++)
		for(int i=1;i<=n;i++){
			if(i+(1ll<<j)-1<=n)
			st[i][j]=max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
		}
		for(int j=1;j<=24;j++)
		for(int i=1;i<=n;i++){
			if(i+(1ll<<j)-1<=n)
			st2[i][j]=max(st2[i][j-1],st2[i+(1ll<<(j-1))][j-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			if(T==6){
//				clog<<x[i]<<' ';
//			}
		}
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
//			if(T==6){
//				clog<<"\n"<<b<<' '<<y<<' '<<t;
//			}
			int l=1,r=n,anss=0;
			while(l<=r){
				int mid=(l+r)/2;
				if(x[mid]<y)l=mid+1,anss=mid;
				else r=mid-1;
			}
		//	cout<<"\n***"<<b<<' '<<r<<"***\n";
			l=anss,r=anss+1;
			bool fx=1,lstl=1;
			anss=b;
			//cout<<r<<'\n';
			while(((fx&&r<=n)||(!fx&&l>=1))&&t>0){
				if(fx){
					int ll=r,rr=n,ans=ll-1;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						//cout<<mid<<' '<<(x[mid]-y>t)<<' '<<r<<' '<<((max(a[r],mid!=r?query(r+1,mid):0ll)))<<' '<<'\n';
						if((x[mid]-y>t)||query(r,mid)>anss-qz[r-1])rr=mid-1;
						else ll=mid+1,ans=mid;
					}
					ans++;
					//cout<<"\n ans:"<<ans<<'\n';
					if(ans==r){
						if(lstl==0)break;
						lstl=0;
						anss+=qz[ans-1]-qz[r-1];
						t-=x[ans]-y;
						y=x[ans];
					}else if(ans!=n+1){
						lstl=1;
						anss+=qz[ans-1]-qz[r-1];
						t-=x[ans]-y;
						y=x[ans];
						r=ans;
					}else{
						anss+=qz[n]-qz[r-1];
						break;
					}
					fx=!fx;
				}else{
					int ll=1,rr=l,ans=rr+1;
					while(ll<=rr){
						int mid=(ll+rr)/2;
						if((y-x[mid]>t)||query2(mid,l)>anss-(qz[n]-qz[l]))ll=mid+1;
						else rr=mid-1,ans=mid;
					}
					//cout<<ans<<'\n';
					ans--;
					if(ans==l){
						if(lstl==0)break;
						lstl=0;
						anss+=qz[l]-qz[ans];
						t-=y-x[ans];
						y=x[ans];
					}else if(ans!=0){
						lstl=1;
						anss+=qz[l]-qz[ans];
						t-=y-x[ans];
						y=x[ans];
						l=ans;
					}else{
						anss+=qz[l];
						break;
					}
					fx=!fx;
				}
				//cout<<t<<' '<<fx<<' '<<y<<'\n';
			}
			cout<<anss<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000
*/
