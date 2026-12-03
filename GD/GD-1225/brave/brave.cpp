#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const ll N=6e5+5;
int c,T;
ll n,q;
ll b,y,ti;
ll a[N],x[N];
//ll ml[N],mr[N];
//ll su[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//su[i]=su[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>ti;
			ll qsb=b,qsy=y,qsti=ti;
			ll l=0,r=0;
			for(int i=1;i<=n;i++){
				if(x[i]<y){
					l=i;
				}else{
					if(r==0)r=i;
				}
			}
			if(r==0)r=n+1;
			ll fx=1;
			ll cnt=0,lstl=0,lstr=0;
			while((l>=1||fx==1)&&(r<=n||fx==-1)&&ti>0){
				if(l==lstl&&r==lstr){
					cnt++;
					if(cnt>=4)break;
				}else{
					cnt=0;
				}
				lstl=l;
				lstr=r;
				if(fx==1){
					if(b>=a[r]){
						ti-=x[r]-y;
						if(ti>=0)b+=a[r];
						y=x[r];
						r++;
					}else{
						ti-=x[r]-y;
						y=x[r];
						fx=-1;
					}
				}else{
					if(b>=a[l]){
						ti-=y-x[l];
						if(ti>=0)b+=a[l];
						y=x[l];
						l--;
					}else{
						ti-=y-x[l];
						y=x[l];
						fx=1;
					}
				}
			}
			cout<<b;
			if(q!=0)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}/*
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

0 1
6 1
8 8 30 30 30 2
-17 -12 -8 0 9 23
28 -13 1000
*/
