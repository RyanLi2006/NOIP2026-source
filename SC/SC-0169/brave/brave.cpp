#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+7;
long long C,T,n,q,a[N],x[N],bi[N],yi[N],ri[N];
long long needb[N],needr[N],prea[N];
bool def[N];

void Init(){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){cin>>a[i];}
	for(long long i=1;i<=n;i++){cin>>x[i];}
	for(long long ti=1;ti<=q;ti++){
		cin>>bi[ti]>>yi[ti]>>ri[ti];
	}
//	for(long long i=1;i<=n;i++){cout<<a[i]<<' ';}cout<<'\n';
//	for(long long i=1;i<=n;i++){cout<<x[i]<<' ';}cout<<'\n';
//	for(long long ti=1;ti<=q;ti++){
//		cout<<bi[ti]<<yi[ti]<<ri[ti];
//		cout<<'\n';
//	}
//	cout<<'\n';cout<<'\n';
	return;
}

void solve1(){
	for(long long t=1;t<=q;t++){
		for(long long i=1;i<=n;i++){def[i]=0;}
		long long b=bi[t],y=yi[t],r=ri[t];
		long long f=1,pos;
		for(long long i=1;i<=n;i++){
			pos=i;
			if(x[i]>y) break;
		}
//		cout<<y<<'\n';
		if(x[n]<y){//cout<<"ans1: ";
			cout<<b<<' ';continue;}
//		cout<<"pos: "<<pos<<'\n';
		while(r>0){
			long long dis=x[pos]-y;
			if(dis<0ll) dis*=-1ll;
//			cout<<b<<' '<<y<<' '<<r<<' '<<dis<<' '<<pos<<'\n';
			if(pos>n and f==1) break;
			if(pos<1 and f!=1) break;
			if(a[pos]>b and a[pos-f]>b) break;
			if(dis<=r){
				if(!def[pos]){
					if(a[pos]<=b) b+=a[pos];
					else f*=-1ll;
					def[pos]=1;
				}
				y=x[pos];
				r-=dis;
				pos+=f;
			}else{break;}
		}
//		cout<<"ans2: ";
		cout<<b<<' ';
	}
	cout<<'\n';
}
void solve2(){
	long long mover=a[1]*2ll;
	prea[0]=0;
	needb[1]=a[1],needb[0]=0,prea[1]=a[1];
	for(long long i=2;i<=n;i++){
		prea[i]=prea[i-1]+a[i];
		needb[i]=needb[i-1];
		if(mover<a[i]){
			needb[i]+=a[i]-mover;
			mover+=a[i]-mover;
		}
		mover+=a[i];
		needr[i]=x[i]-x[1];
	}
//	for(long long i=1;i<=n;i++){cout<<needb[i]<<' ';}cout<<'\n';
//	for(long long i=1;i<=n;i++){cout<<needr[i]<<' ';}cout<<'\n';
	needr[n+1]=1e18;
	for(long long t=1;t<=q;t++){
		long long b=bi[t],y=yi[t],r=ri[t];
		long long ll=0,rr=n+1;
		while(ll<rr){
//			cout<<ll<<rr<<'\n';
			long long mid=(ll+rr)>>1;
			if(needb[mid]>b or needr[mid]+x[1]-y>r){
				rr=mid;
			}else{
				ll=mid+1;
			}
		}
		cout<<(prea[max(ll-1ll,0ll)]+b)<<":"<<b<<' ';
	}
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("T2.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		if(C<=6)Init(),solve1();
		if(C<=17 and C>=15) Init(),solve2();
	}
	return 0;
}
/*

17 1
5 2
1 5 100 1 1
1 2 3 4 5
4 0 4
3 0 100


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