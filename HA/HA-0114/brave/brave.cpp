#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005],aa[500005],sl[500005],b,y,r;
bool check(long long mid){
	if(sl[mid]+b>=a[mid]){
		return 1;
	}
	return 0;
}
void workc(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sl[i]=sl[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			long long lll=0,rrr=n;
			while(lll<rrr){
				long long mid=lll+rrr>>1;
				if(check(mid)){
					rrr=mid;
				}else{
					lll=mid+1;
				}
			}
			if(r<x[rrr-1]-y){
				long long rrr1=lower_bound(x+1,x+n+1,r)-x;
				cout<<b+sl[rrr1-1];
			}else{
				cout<<b+sl[rrr-1];
			}
			if(i!=q)cout<<' ';
		}
		if(t)cout<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		workc() ;
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			for(int j=1;j<=n;j++)a[j]=aa[j];
			long long x1=lower_bound(x+1,x+n+1,y)-x,ti=0,ll=x1-1,rr=x1-1,st=0,lstl=x1,lstr=0;
			if(x[x1]<y){
				cout<<b<<' ';
				continue;
			}
			while(ti<=r){
				if(st==0){
					rr=x1;
					while(rr<=n&&b>=a[rr]&&ti+abs(x[rr]-y)<=r){
						ti+=abs(x[rr]-y);
						y=x[rr];
						b+=a[rr];
						a[rr]=0;
						rr+=1;
					}
					if(rr>n+1){
						break;
					}
					y=x[rr-1];
					if(rr-1==lstr){
						break;
					}
					lstr=rr-1;
					st=1;
					x1=lstl-1;
				}else{
					ll=x1;
					while(ll>=1&&b>=a[ll]&&ti+abs(x[ll]-y)<=r){
						ti+=abs(x[ll]-y);
						y=x[ll];
						b+=a[ll];
						a[ll]=0;
						ll-=1;
					}
					if(ll<0){
						break;
					}
					y=x[ll+1];
					if(ll+1==lstl){
						break;
					}
					lstl=ll+1;
					st=0;
					x1=lstr+1;
				}
			}
			cout<<b;
			if(i!=q)cout<<' ';
//			for(int j=1;j<=n;j++){
//				cout<<a[j];
//			}
		}
		if(t)cout<<'\n';
	}
	
	
	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000









*/
