#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q;
int a[N];
int x[N];
int s[N];
struct node{
	int b,y,tr,id;
	bool operator<(const node&other)const{
		return b<other.b;
	}
}p[N];
int ans[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		//if(!c){
		if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				cin>>p[i].b>>p[i].y>>p[i].tr;
				p[i].id=i;
			}
			sort(p+1,p+1+q);
			int r=1,now=0;
			for(int i=1;i<=q;i++){
				int b=p[i].b,y=p[i].y,tr=p[i].tr,id=p[i].id;
				while(r<=n&&b+now>=a[r]) now+=a[r],++r;
				int t=x[min(r,n)]-y;
				if(t<=tr) ans[id]=now+b;
				else{
					int p=upper_bound(x+1,x+1+n,tr+y)-x-1;
					ans[id]=s[p]+b;
				}
			}
			for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
			cout<<'\n';
			continue;
		}
		while(q--){
			int b,y,tr;
			cin>>b>>y>>tr;
			int t=0;
			int sr=upper_bound(x+1,x+1+n,y)-x;
			int sl=sr-1;
			int l=sl,r=sr;
			int now=b,pos=y;
			while(t<=tr){
				bool flag=false;
				t+=x[r]-pos;
				pos=x[r];
				while(r<=n&&now>=a[r]&&t+x[r]-pos<=tr){
					t+=x[r]-pos;
					pos=x[r];
					now+=a[r];
					++r;
					flag=true;
				}
				if(r==n+1) break;
				while(l>=1&&now>=a[l]&&t+pos-x[l]<=tr){
					t+=pos-x[l];
					pos=x[l];
					now+=a[l];
					--l;
					flag=true;
				}
				//cout<<t<<' '<<now<<'\n';
				if(!l||!flag) break;
			}
			cout<<now<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}/*
bj+s[r-1]-s[l-1]<a[r]
bj+s[r-1]<a[r]
*/
