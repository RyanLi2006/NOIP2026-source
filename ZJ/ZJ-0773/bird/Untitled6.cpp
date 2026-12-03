#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+10;
int c,t;
int n,q,qzh[N];
struct node{
	int x,y;
}a[N];
int cz(int x){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)/2;
//	cout<<mid<<" ";
		if(x<=a[mid].y){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
int cz1(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
//	cout<<mid<<" ";
		if(x>=a[mid].y){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave2.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	c=9;
	while(t--){
		if(c<=9){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i].y;
			}
			while(q--){
				int x,y,z;
				cin>>x>>y>>z;
				if(y>a[n].y){
					cout<<x;
					if(q!=0)cout<<" ";
					continue;
				}
				int l,r;
				r=cz(y);
				l=r-1;
//				cout<<"\n";
				bool fx=1;
				while(1){
					if(x<a[l].x&&x<a[r].x)break;
//					cout<<l<<" "<<r<<" "<<a[l].y<<" "<<a[r].y<<" "<<x<<" "<<y<<" "<<z<<" "<<fx<<"\n";
					if(fx==1){
						int w=abs(y-a[r].y);
						if(z<w)break;
						z-=w;
						y=a[r].y;
						if(x<a[r].x){
							fx=0;
						}
						else{
							x+=a[r].x;
							r++;
							if(r>n)break;
						}
					}
					else{
						int w=abs(y-a[l].y);
						if(z<w)break;
						y=a[l].y;
						z-=w;
						if(x<a[l].x){
							fx=1;
						}
						else{
							x+=a[l].x;
							l--;
							if(l<1)break;
						}
					}
				}
				cout<<x;
				if(q!=0)cout<<" ";
			}
			cout<<"\n";
		}
	}
}
