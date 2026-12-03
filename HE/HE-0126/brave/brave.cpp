#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int n,_,c,q;
int x[N];ll a[N];
ll sum[N];
struct node{
	int a,x,id;
};
node s[N];
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>s[i].a;
		a[i]=s[i].a;
		s[i].id=i;
	}
	for(int i=1;i<=n;i++){
		cin>>s[i].x;
		x[i]=s[i].x;
	}
	ll b,t;
	int y;
	while(q--){
		cin>>b>>y>>t;
		int xia=lower_bound(x+1,x+1+n,y)-x-1;
//		cout<<"vv"<<xia<<' ';
		bool f=1;
		int r=1,l=0,tot=y,sum=0;
		while(t>=0&&xia+r<=n){
//			cout<<"gfdsgs"<<t<<' '<<b<<'\n';
//			cout<<l<<' '<<r<<' '<<tot<<' '<<xia<<'\n';
			if(sum>3)break;
			if(f){
				if(t>=abs(x[xia+r]-tot)){
//					cout<<x[xia+r]<<'\n';
					t=t-abs(x[xia+r]-tot);
					tot=x[xia+r];
					if(a[xia+r]>b){
						sum++;
						f=0;
							t=t-abs(tot-x[xia+l]);
						
						tot=x[xia+l];
					}
					else{
						sum=0;
						b+=a[xia+r];
						r++;
					}
				}
				else{
					break;
				}
			}
			else{
				if(xia-l<=0)break;
				if(abs(tot-x[xia-l])<=t){
					t=t-abs(tot-x[xia-l]);
					tot=x[xia-l];
					if(a[xia-l]<=b){
						sum=0;
						b+=a[xia-l];
						l++;
					}
					else{
						sum++;
						f=1;
						t=t-abs(x[xia+r]-tot);
						tot=x[xia+r];
					}
				}
				else{
					break;
				}
			}
		}
//		cout<<'\n'<<'\n';
		cout<<b;
		if(q>=1)cout<<' ';
//		cout<<'\n'<<'\n';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>_;
	while(_--){
//		cout<<_<<'\n';
		solve();
		cout<<'\n';
	}
//	cout<<3<<' '<<1<<' '<<'\n';
//	cout<<17<<' '<<12<<' '<<100<<' '<<4<<'\n';
}
/*0 1
	3 6
	30 2 30
	-1000000000 0 1000000000
	27 999999999 4000000000
	27 999999999 4000000001
	27 999999999 4000000002
	27 999999999 1000000000000000
	28 999999999 1
	28 999999999 2	
  */
