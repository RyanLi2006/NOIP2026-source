#include<bits/stdc++.h>
using namespace std;

typedef long long ll; 
const ll N=1e6+5;

ll T,n,m,l,r,va,p,ti;
ll a[N],x[N];

int main(){
	ios::sync_with_stdio(0);	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>T>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=m;i++){
			cin>>va>>p>>ti;
			r=upper_bound(x+1,x+1+n,p)-x-1;	l=r+1;
			ll fl=0,y=1;
			while(ti>0){
				if(y==1&&r==n){
					break;
				}
				if(y==0&&l==1){
					break;
				}
				if(y==1){
					ti-=x[r+1]-p;
					if(ti<0){
						break;
					}
					if(va>=a[r+1]){
						va+=a[r+1];	fl=0;
						r++;	p=x[r];
					}else{
						fl+=1;	y^=1;
					}
				}else{
					ti-=p-x[l-1];
					if(ti<0){
						break;
					}
					if(va>=a[l-1]){
						va+=a[l-1];	fl=0;
						l--;	p=x[l];
					}else{
						fl+=1;	y^=1;
					}
				}
				if(fl>2){
					break;
				}
//				cout<<l<<" "<<r<<" "<<ti<<" "<<p<<" "<<va<<" "<<fl<<" "<<y<<"!\n";
			}
			cout<<va<<" ";
		}
		cout<<"\n";
	}
}
