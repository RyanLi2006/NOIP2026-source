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
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
//	c=15;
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
		else if(c>=10&&c<=12){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
				qzh[i]=qzh[i-1]+a[i].x;
			}
			qzh[n+1]=qzh[n];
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
					if(x>=30){
						if(fx==1){
//							cout<<cz1(y+z)<<"\n";
							x+=qzh[cz1(y+z)]-qzh[r-1];
						}
						else{
							x+=qzh[l]-qzh[cz(y-z)-1];
						}
						break;
					}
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
		else if(c>=15&&c<=17){
			cin>>n>>q;
			vector<pair<int,int> >v;
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
				qzh[i]=qzh[i-1]+a[i].x;
				int w=a[i].x-qzh[i-1];
				if(w<0)continue;
				if(v.size()==0||w>=v[(int)v.size()-1].first){
					v.push_back({w,i});
				}
			}
			qzh[n+1]=qzh[n];
			for(int i=1;i<=n;i++){
				cin>>a[i].y;
			}
			while(q--){
				int x,y,z;
				cin>>x>>y>>z;
				if(v.size()==0){
					cout<<x+qzh[cz(y+z)];
					if(q!=0)cout<<" ";
					continue;
				}
				int l=0,r=(int)v.size()-1,ans=-1;
				while(l<=r){
					int mid=(l+r)/2;
					if(v[mid].first>x){
						r=mid-1;
					}
					else{
						ans=mid;
						l=mid+1;
					}
				}
				if(ans==(int)v.size()-1){
//					cout<<cz1(y+z)<<"\n";
					cout<<x+qzh[cz1(y+z)];
					if(q!=0)cout<<" ";
				}
				else{
					cout<<x+min(qzh[cz1(y+z)],qzh[v[ans+1].second-1]);
					if(q!=0)cout<<" ";
				}
			}
			cout<<"\n";
		}
	}
}
