#include<bits/stdc++.h>
typedef long long LL;
using namespace std;
const int N=500010;
int c,t;
LL n,q;
LL v[N],p[N],con[N],difl[N],difr[N];
LL nowp,nowv,tle;
long long work(LL vv,LL pp,LL tt){
	LL nxtr,nxtl,lstr=0,lstl=0;
	if(pp>p[n]) return vv;
	nxtr=upper_bound(p+1,p+n+1,pp)-p;
	nxtl=nxtr-1;
	while(1){
		for(;nxtr<=n;nxtr++){
			tt-=(p[nxtr]-pp);
			if(tt<0) return vv;
			pp=p[nxtr];
			if(vv<v[nxtr]){
				if(nxtr==lstr) return vv;
				lstr=nxtr;
				break;
			}
			else vv+=v[nxtr];
		}
		if(nxtr>n) return vv;
		for(;nxtl>=1;nxtl--){
			tt-=(pp-p[nxtl]);
			if(tt<0) return vv;
			pp=p[nxtl];
			if(vv<v[nxtl]){
				if(nxtl==lstl) return vv;
				lstl=nxtl;
				break;
			}
			else vv+=v[nxtl];
		}
		if(nxtl<1) return vv;
	}
}
//void pre(LL vv,LL pp,LL tt){
//	LL nxtr,nxtl,lstr=0,lstl=0,nowt=0,nowv=vv;
//	nxtr=upper_bound(p+1,p+n+1,pp)-p;
//	nxtl=nxtr-1;
//	for(int i=nxtr;i<=n;i++){
//		con[i]=con[i-1]+v[i];
//		difr[i]=v[i]-con[i-1];
//		difr[i]=max(difr[i],difr[i-1]);
//	}
//	con[nxtl]=v[nxtl];
//	for(int i=nxtl-1;i>=1;i--){
//		con[i]=con[i+1]+v[i];
//		difl[n+1-i]=v[i]-con[i+1];
//		difl[n+1-i]=max(difl[n+1-i],difl[n-i]);
//	}
//}
//long long work2(LL vv,LL pp,LL tt){
//	LL nxtr,nxtl,lstr=0,lstl=0,nowt=0,nowv=vv,fstr,fstl;
//	if(pp>p[n]) return vv;
//	nxtr=upper_bound(p+1,p+n+1,pp)-p;
//	nxtl=nxtr-1;
//	fstr=nxtr;
//	fstl=fstl;
//	while(1){
//		if(nowv>difr[n]){
//			if(nxtl==fstl){
//				return vv+con[n];
//			}
//			else return vv+con[n]+con[nxtl+1];
//		}
//		else nxtr=upper_bound(difr+nxtr,difr+n+1,nowv)-p;
//		if(nowt+(p[nxtr]-pp)>tt){
//			nxtr=upper_bound(p+1,p+n+1,pp+tt-nowt)-p;
//			if(nxtl==fstl){
//				return vv+con[nxtr-1];
//			}
//			else return vv+con[nxtr-1]+con[nxtl+1];
//		}
//		else{
//			if(nxtr==lstr) return nowv;
//			else lstr=nxtr;
//			if(nxtl==fstl){
//				nowv=vv+con[nxtr-1];
//			}
//			else nowv=vv+con[nxtr-1]+con[nxtl+1];
//			nowt+=(p[nxtr]-pp);
//		}
//		if(nowv>difl[n]){
//			if(nxtr==fstr){
//				return vv+con[1];
//			}
//			else return vv+con[1]+con[nxtr-1];
//		}
//		else nxtl=upper_bound(difl+1,difl+n+1,nowv)-p;
//		nxtl=n+1-nxtl;
//		if(nowt+(pp-p[nxtl])>tt){
//			nxtl=upper_bound(p+1,p+n+1,pp-tt+nowt)-p;
//			if(nxtl==fstl){
//				return vv+con[nxtl];
//			}
//			else return vv+con[nxtl]+con[nxtr-1];
//		}
//		else{
//			if(nxtl==lstl) return nowv;
//			else lstl=nxtl;
//			if(nxtr==fstr){
//				nowv=vv+con[nxtl+1];
//			}
//			else nowv=vv+con[nxtl+1]+con[nxtr-1];
//			nowt+=(pp-p[nxtl]);
//		}
//	}
//}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>v[i];
		}
		for(int i=1;i<=n;i++){
			cin>>p[i];
		}
		for(int i=1;i<=q;i++){
			cin>>nowv>>nowp>>tle;
//			if(n>100000||q>100000){
//				if(i==1) pre(nowv,nowp,tle);
//				cout<<n<<' '<<endl;
//				cout<<work2(nowv,nowp,tle)<<' ';
//			} 
			cout<<work(nowv,nowp,tle)<<' ';
		}
		cout<<endl;
	}
	return 0;
}

