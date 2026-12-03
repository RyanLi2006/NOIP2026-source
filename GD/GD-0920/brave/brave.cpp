#include<bits/stdc++.h>
using namespace std;
//brave
const int N=500500;
long long a[N];
long long x[N];
long long b[N],y[N],r[N];
int n,q;
vector<long long> gw;
int find1(long long y){//first >
	int l=0,r=gw.size()+1;
	while(l<r-1){
		int mid=(l+r)>>1;
		if(x[mid]<=y)l=mid;
		else r=mid;
	}
	return r;
}
int find2(long long y){//last <
	int l=0,r=n+1;
	while(l<r-1){
		int mid=(l+r)>>1;
		if(x[mid]<y)l=mid;
		else r=mid;
	}
	return l;
}
void play(int j){
	for(int i=1;i<=n;i++)gw.push_back(x[i]);
	long long t=r[j],tp=y[j],h=b[j],to=1,nx;
	long long last_h;
	while(t && gw.size()){
//		cout<<"last time : "<<t<<"\n";
		if(to){
			nx=find1(tp);
			if(nx>gw.size() || x[nx]-tp>t)break;
//			cout<<"\t"<<tp<<" --> "<<x[nx]<<" : "<<x[nx]-tp<<"\n";
//			cout<<"\th :"<<h<<"\tgwh :"<<a[nx]<<"\n";
			t-=x[nx]-tp;
			tp=x[nx];
			if(h>=a[nx]){
				h+=a[nx];
				gw.erase(find(gw.begin(),gw.end(),x[nx]));
			}else{
				to=0;
				if(last_h==h)break;
				last_h=h;
			}
		}else{
			nx=find2(tp);
			if(nx<1 || tp-x[nx]>t)break;
//			cout<<"\t"<<tp<<" --> "<<x[nx]<<" : "<<x[nx]-tp<<"\n";
//			cout<<"\th :"<<h<<"\tgwh :"<<a[nx]<<"\n";
			t-=tp-x[nx];
			tp=x[nx];
			if(h>=a[nx]){
				h+=a[nx];
				gw.erase(find(gw.begin(),gw.end(),x[nx]));
			}else{
				to=1;
				if(last_h==h)break;
				last_h=h;
			}
		}
	}
	cout<<h<<" ";
	return;
}
void work(){
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(b,0,sizeof(b));
	memset(y,0,sizeof(y));
	memset(r,0,sizeof(r));
	gw.clear();
	cin>>n>>q; 
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
	}
	for(int i=1;i<=q;i++){
		gw.push_back(0);
		play(i);
		gw.clear();
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	ios::sync_with_stdio(false);
//	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		work();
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
