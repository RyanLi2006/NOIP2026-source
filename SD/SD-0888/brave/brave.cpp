#include<bits/stdc++.h>
using namespace std;
const int N=500005;
const int INF=1e9+10;
int c,t;
int a[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		x[0]=-INF,x[n+1]=INF;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			long long att,pos,t;
			cin>>att>>pos>>t;
			int l=0,r=n+1;
			while(l<r){
				int mid=(l+r+1)/2;
				if(x[mid]<pos)l=mid;
				else r=mid-1;
			}
			r++;
			int lp=0,rp=0,f=1;
			while(t>=0){
				if(f==1){
					if(pos>x[n])break;
					t-=(x[r]-pos);
					pos=x[r];
					if(t<0)break;
					if(att>=a[r]){
						att+=a[r];
						r++;
					}
					else{
						if(rp==r)break;
						rp=r;
						f=!f;
					}
				}
				if(f==0){
					if(pos<x[1])break;
					t-=(pos-x[l]);
					pos=x[l];
					if(t<0)break;
					if(att>=a[l]){
						att+=a[l];
						l--;
					}
					else{
						if(lp==l)break;
						lp=l;
						f=!f;
					}
				}
			}
			cout<<att<<' ';
		}
		cout<<"\n";
	}
	return 0;
} 

