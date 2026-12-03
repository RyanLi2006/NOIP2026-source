#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
int lb[N],rb[N];
int lst[N][30],rst[N][30],cnt;
int LOG[N];
int find(int l,int r){
	int len=r-l+1;
	int k=LOG[len];
	return max(rst[l][k],rst[r-(1<<k)+1][k]);
}
int findl(int l,int r){
	int len=r-l+1;
	int k=LOG[len];
	return max(lst[l][k],lst[r-(1<<k)+1][k]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int aa=1,bb=0;
	for(int i=1;i<=N-5;i++){
		if(i>=aa*2){
			aa*=2;
			bb++;
		}
		LOG[i]=bb;
	}
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++) rb[i]=rb[i-1]+a[i],rst[i][0]=a[i]-rb[i-1];
		for(int i=n;i>=1;i--) lb[i]=lb[i+1]+a[i],lst[i][0]=a[i]-lb[i+1];
		for(int j=1;j<=18;j++){
			for(int i=1;i<=n;i++){
				rst[i][j]=max(rst[i][j-1],rst[i+(1<<(j-1))][j-1]);
			}
		}
		for(int j=1;j<=18;j++){
			for(int i=1;i<=n;i++){
				lst[i][j]=max(lst[i][j-1],lst[i+(1<<(j-1))][j-1]);
			}
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			//if(cnt==72){
				//cout<<b<<" "<<y<<" "<<r<<" ";
			//	cout<<endl;
			//}
			int L=0,R=n+1;
			while(L+1<R){
				int mid=L+R>>1;
				if(x[mid]<y){
					L=mid;
				}
				else{
					R=mid;
				}
			}
			R=L+1;
			//cout<<L<<"----"<<"\n";
			int lastl=0,lastr=0;
			
			while(lastl!=L || lastr!=R){
				lastl=L;
				lastr=R;
				int ll=R-1,rr=n+1;
				//cout<<(lastl!=L || lastr!=R)<<" "<<L<<"-------!!!!!"<<R<<endl;
				while(ll+1<rr){
					int mid=(ll+rr)/2;
					//cout<<ll<<" "<<rr<<" "<<R<<" "<<mid<<" "<<" "<<" ";
					if(find(R,mid)+rb[L]<=b && abs(y-x[mid])<=r){
						ll=mid;
					}
					else{
						rr=mid;
					}
				}
				//cout<<L<<" "<<R<<endl;
				R=ll+1;
				r-=(abs(y-x[R])*2);
				//cout<<ll<<"-- "<<r<<" "<<y<<" \n";
				if(R>n || r<=0) break;
				ll=0,rr=L+1;
				while(ll+1<rr){
					int mid=ll+rr>>1;
					//cout<<ll<<" "<<rr<<" "<<mid<<" "<<find(R,mid)<<" "<<" ";
					if(findl(mid,L)+lb[R]>b || abs(y-x[mid])>r){
						ll=mid;
					}
					else{
						rr=mid;
					}
				}
				L=ll;
				r-=abs(y-x[L])*2;
				//cout<<ll<<"-- "<<r<<" "<<y<<" \n";
				if(L==0 || r<=0) break;
			}
			//	cout<<L<<"!!!!";
			//cout<<L<<"---"<<R<<"\n";
			cout<<b+rb[R-1]-rb[L]<<" ";
		}
		cout<<"\n";
	}
	//cout<<cnt<<endl;
	return 0;
}
/*
0 1
6 10
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -6 1
6 -4 1
6 -3 1
6 -1 1
6 0 1
6 2 1
6 3 1
6 5 1
6 8 1
6 10 1

*/
