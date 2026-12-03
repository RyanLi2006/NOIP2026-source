#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,t,n,m,b,y,z,max_h,s[N];
struct node{
	int H,X;
}a[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	a[0]={0,(int)-1e10};
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].H;
			s[i]=s[i-1]+a[i].H;
			max_h=max(max_h,a[i].H);
		}
		for(int i=1;i<=n;i++) cin>>a[i].X;
		while(m--){
			max_h=0;
			int l=0,r=n;
			cin>>b>>y>>z;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].X>y) r=mid-1;
				else l=mid+1;
			}
			bool f=1;
			l-=1,r+=1;
			while(true){
				if(r>n&&f){
					cout<<b<<' ';
					break;
				}
				if(l<1&&!f){
					cout<<b<<' ';
					break;
				}
				if(f){
					z-=a[r].X-y;
					y=a[r].X;
					if(z<0){
						cout<<b<<' ';
						break;
					}
					else if(!z){
						if(a[r].H<=b) b+=a[r].H;
						cout<<b<<' ';
						break;
					}
					else{
						if(a[r].H<=b) b+=a[r].H,r+=1;
						else{
							if(a[l].H<=b) f=0;
							else{
								cout<<b<<' ';
								break;
							}
						}
					}
				}
				else{
					z-=y-a[l].X;
					y=a[l].X;
					if(z<0){
						cout<<b<<' ';
						break;
					}
					else if(!z){
						if(a[l].H<=b) b+=a[l].H;
						cout<<b<<' ';
						break;
					}
					else{
						if(a[l].H<=b) b+=a[l].H,l-=1;
						else{
							if(a[r].H<=b) f=1;
							else{
								cout<<b<<' ';
								break;
							}
						}
					}
				}
			}
		}
		cout<<'\n';
	}
	return 0;
}
