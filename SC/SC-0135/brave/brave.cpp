#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int n,Q;
ll a[N];
ll pos[N];
int find(ll st){
	int l=1,r=n,mid,ret=n+1;
	while(l<=r){
		mid=l+r>>1;
		if(pos[mid]>st){
			ret=mid;
			r=mid-1;
		}else{
			l=mid+1;
		}
	}
	return ret;
}
void solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	pos[0]=-1e18;
	pos[n+1]=1e18;
	while(Q--){
		ll b,st,r;
		cin>>b>>st>>r;
		int p=find(st);
		int q=p-1;
//		cout<<p<<' '<<q<<'\n';
		while(true){
			bool flagp=0,flagq=0;
			while(r-(pos[p]-max(st,pos[p-1]))>=0&&p<=n&&b>=a[p]){
				r-=pos[p]-max(st,pos[p-1]);
				b+=a[p];
				flagp=1;
				p++;
			}
			if(p>n){
				cout<<b;
				break;
			}
			r-=pos[p]-max(st,pos[p-1])+pos[p]-st; 
			if(r<=0){
				cout<<b;
				break;
			}
			while(r-((min(st,pos[p+1])-pos[q]))>=0&&q>=1&&b>=a[q]){
				r-=(min(st,pos[p+1])-pos[q]);
				b+=a[q];
				flagq=1;
				q--;
			}
			if(q<1){
				cout<<b;
				break;
			}
			r-=(min(st,pos[p+1])-pos[q])+st-pos[q];
			if(r<=0){
				cout<<b;
				break;
			}
			if(!flagp&&!flagq){
				cout<<b;
				break;
			}
		}
		if(Q)cout<<' ';
	}
	cout<<'\n';
	return ;
}
void solveD(){
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		if(C<=9){
			solve();
		}else{
			solveD();
		}
//		if(T==100000-29){
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<' ';
//			}
//			cout<<"\n!!!";
//		}
	}
	return 0;
}
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29
*/