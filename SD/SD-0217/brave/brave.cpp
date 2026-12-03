#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define LINF 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=2e5+9;
int n,q;
int a[N],x[N];
ll sum[N],mx[N];
void solve(){
	int y;
	ll tim,b;
	cin>>b>>y>>tim;
	if(y<x[1]){
		int l=1,r=n+1,ans=0;
		while(l<r){
			int mid=(l+r)>>1;
			if((x[mid]-y<=tim)&&(b>=mx[mid])){
				ans=mid;
				l=mid+1;
			}else{
				r=mid;
			}
		}
		cout<<b+sum[ans];
		if(q) cout<<' ';
		return ;
	}
	if(y>x[n]){
		cout<<b;
		if(q) cout<<' ';
		return ;
	}
	int it=lower_bound(x+1,x+1+n,y)-x;
	int l=it,r=it-1;
	int d=1;
	
	if(tim>=x[r+1]-y){
		tim-=x[r+1]-y;
		if(a[r+1]>b){
			d=0;
		}else{
			r++;
			b+=a[r];
		}
	}else{
		cout<<b;
		if(q) cout<<' ';
		return ;
	}
	
	while(tim){
		if((r+1<=n&&b<a[r+1])&&(b<a[l-1]&&l>=1)){
			break;
		}
		if(d){
			if(r>=n) break;
			if(tim>=x[r+1]-x[r]){
				tim-=x[r+1]-x[r];
				if(a[r+1]>b){
					d=0;
					if(tim>=x[r+1]-x[l]){
						tim-=x[r+1]-x[l];
					}else{
						break;
					}
				}else{
					r++;
					b+=a[r];
				}
			}else{
				break;
			}
		}else{
			if(l<=1) break;
			if(tim>=x[l]-x[l-1]){
				tim-=x[l]-x[l-1];
				if(a[l-1]>b){
					d=1;
					if(tim>=x[r]-x[l-1]){
						tim-=x[r]-x[l-1];
					}else{
						break;
					}
				}else{
					l--;
					b+=a[l];
				}
			}else{
				break;
			}
		}
	}
	cout<<b;
	if(q) cout<<' ';
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		ll d=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			d=a[i]-sum[i-1];
			mx[i]=max(mx[i-1],d);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			solve();
		}
		cout<<'\n';
		for(int i=1;i<=n;i++){
			mx[i]=0;
		}
	}
	return 0;
}
/*
60 pts
*/
