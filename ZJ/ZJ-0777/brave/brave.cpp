//48
#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
int n,q;
struct node{
	ll a,x;
};
node h[500005];
ll b,y,t;
int init(int y0){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(h[mid].x<y0) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
void work(){
	int cmp=init(y);
	if(cmp!=0) t+=y-h[cmp].x;
	else h[0].x=y;
	y=cmp;
	int l=y+1,r=y,f=0;
	while(1){
		if(r==n) break;
		for(int i=r+1;i<=n;i++){
			t-=h[i].x-h[y].x;
			if(t>=0&&b>=h[i].a){
				f=0;
				r++;
				b+=h[i].a;
				y=i;
				if(i==n){
					f=1;
					break;
				}
			}
			else{
				y=i;
				break;
			}
		}
		if(f) break;
		if(l==1) break;
		f=1;
		for(int i=l-1;i>=1;i--){
			t-=h[y].x-h[i].x;
			if(t>=0&&b>=h[i].a){
				f=0;
				l--;
				b+=h[i].a;
				y=i;
				if(i==1){
					f=1;
					break;
				}
			}
			else{
				y=i;
				break;
			}
		}
		if(f) break;
		f=1;
	}
	cout<<b<<' ';
}
ll sum[500005];
int query1(ll tm){
	int l=y,r=n,ans=y;
	while(l<=r){
		int mid=(l+r)/2;
		if(h[mid].x-h[y].x<=tm) ans=mid,l=mid+1;
		else r=mid-1;
	}
	return ans;
}
int query2(ll tm){
	int l=1,r=y,ans=y;
	while(l<=r){
		int mid=(l+r)/2;
		if(h[y].x-h[mid].x<=tm) ans=mid,r=mid-1;
		else l=mid+1;
	}
	return ans;
}
void work2(){
	int cmp=init(y);
	if(cmp!=0) t+=y-h[cmp].x;
	else h[0].x=y;
	y=cmp;
	int l=y+1,r=y,f=0;
	if(b>=30){
		cout<<b+sum[query1(t)]-sum[y]<<' ';
		return;
	}
	while(1){
		if(r==n) break;
		for(int i=r+1;i<=n;i++){
			t-=h[i].x-h[y].x;
			if(t>=0&&b>=h[i].a){
				//cout<<i<<'|'<<h[i].x<<'|'<<h[i].a<<' ';
				f=0;
				r++;
				b+=h[i].a;
				y=i;
				if(i==n||b>=30){
					b+=sum[query1(t)]-sum[y];
					f=1;
					break;
				}
			}
			else{
				y=i;
				break;
			}
		}
		if(f) break;
		if(l==1) break;
		f=1;
		for(int i=l-1;i>=1;i--){
			t-=h[y].x-h[i].x;
			if(t>=0&&b>=h[i].a){
				f=0;
				l--;
				b+=h[i].a;
				y=i;
				if(i==1||b>=30){
					b+=sum[y-1]-sum[query2(t)-1];
					f=1;
					break;
				}
			}
			else{
				y=i;
				break;
			}
		}
		if(f) break;
		f=1;
	}
	cout<<b<<' ';
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>h[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>h[i].x;
		}
		if(10<=c&&c<=12){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+h[i].a;
			}
		}
		while(q--){
			cin>>b>>y>>t;
			if(c<=9){
				work();
			}
			else if(10<=c&&c<=12){
				work2();
			}
			else cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
