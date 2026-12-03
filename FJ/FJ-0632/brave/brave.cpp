#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,a[200010];
int x[200010],mx[200010];
int sum[200010];
int b,y,t;
int f;
bool check(int g){
	if(a[g]>b)return 0;
	if(t<abs(x[g]-y))return 0;
	t-=abs(x[g]-y);
	b+=a[g];
	y=x[g];
	return 1;
}
bool Check(int g){
	if(a[g]>b)return 0;
	if(t<abs(x[g]-y))return 0;
	return 1;
}
int minn(int qq,int ww){
	if(qq<ww)return qq;
	return ww;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			mx[i]=max(mx[i-1],a[i]-sum[i-1]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>t;
			f=1;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			if(y<x[1]){
				int ny=y+t,z;
				if(ny<x[1]){
					cout<<b<<' ';
					continue;
				}
				if(ny>=x[n]){
					z=n+1;
				}
				else{
					z=upper_bound(x+1,x+n+1,ny)-x;
				}
				if(b>=mx[n]){
					cout<<sum[z-1]+b<<' ';
					continue;
				}
				int g=upper_bound(mx+1,mx+n+1,b)-mx;
				int s=minn(z-1,g-1);
				cout<<sum[s]+b<<' ';
				continue;
			}
			int nw=lower_bound(x+1,x+n+1,y)-x;
			int l=nw,r=nw-1;
			while(t){
				if(r!=n&&l!=1&&!Check(r+1)&&!Check(l-1))break;
				if(f==1){
					if(r+1>n){
						break;
					}
					if(check(r+1)){
						r++;
					}
					else{
						f=0;
						t-=abs(x[r+1]-y);
						if(t<=0){
							break;
						}
						y=x[r+1];
					}
				}
				else{
					if(l-1<1){
						break;
					}
					if(check(l-1)){
						l--;
					}
					else{
						f=1;
						t-=abs(x[l-1]-y);
						if(t<=0){
							break;
						}
						y=x[l-1];
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 
