#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=6e5+15,inf=1e18;
int c,t;
int n,q,a[N],x[N],sum[N],sumt[N];
bool vis[N],flag=0;
map<int ,int > v_n;
set<int > v;
struct node{
	int x,a;
	bool operator <(node ot) const {
	return x<ot.x;}
}p[N];
struct pt{
	int b,y,z,ans;
	bool operator <(pt ot) const {
		if(!flag)
	return b<ot.b;
	else {
		return z<ot.z;
	}}
}qp[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	//cout<<"TTT"<<endl;
	if(c<=9){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>p[i].a;
				
			}
			//cout<<"ttt"<<endl;
			v.clear();
			v_n.clear();
			int cnt=0;
			p[0].x=-inf;
			p[n+1].x=inf;
			for(int i=1;i<=n;i++){
				cin>>p[i].x;
				v.insert(p[i].x);
			}
			v_n[-inf]=0;
			v_n[inf]=n+1;
			for(auto y:v){
				v_n[y]=++cnt;
			}
			v.insert(-inf);
			v.insert(inf);
			//cout<<"ttt"<<endl;
			for(int i=1;i<=q;i++){
				int b,y,z;
				cin>>b>>y>>z;
				int pos=*(v.upper_bound(y));
				//cout<<pos<<" ";
				pos=v_n[pos];
				//cout<<now<<" "<<" p"<<endl;
				
				int l=pos-1;
				int r=pos;
				//cout<<" s "<<b<<" "<<y<<" "<<z<<" "<<l<<" "<<r<<'\n';
				int fs=1;
				int now=y;
				for(int j=1;j<=n;j++) vis[j]=0;
				for(int j=1;j<=2*n;j++){
					if(z<0) break;
					if(fs){
						if(r==n+1) break; 
						if(p[r].a<=b&&(p[r].x-now)<=z){
							z-=(p[r].x-now);
							b+=p[r].a;
							vis[r]=1;
							now=p[r].x;
							r++;
							continue;	
						}
						if(vis[r]) break;
						vis[r]=1;
						z-=(p[r].x-now);
						now=p[r].x;
						fs=0;
						continue;
					}
					else {
						if(l==0) break;
						if(p[l].a<=b&&(now-p[l].x)<=z){
							z-=(now-p[l].x);
							b+=p[l].a;
							vis[l]=1;
							now=p[l].x;
							l--;
							continue;	
						}
						if(vis[l]) break;
						vis[l]=1;
						z+=(p[l].x-now);
						now=p[l].x;
						fs=1;
						continue;
					}
					
				}
				cout<<b<<" ";
				//cout<<1<<endl;
				//cout<<t<<endl;
			}
			cout<<'\n';
		}
	}
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>p[i].a;
				
				
			}
			for(int i=1;i<=n;i++){
				cin>>p[i].x;
				
			}
			sort(p+1,p+n+1);
			sum[0]=0;
			sumt[0]=0;
			for(int i=1;i<=n;i++) {
				sum[i]=sum[i-1]+p[i].a;
				sumt[i]=sumt[i-1]+p[i].x-p[i-1].x;
			}
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				qp[i]={b,y,r-p[1].x+y,b};
			}
			flag=0;
			sort(qp+1,qp+q+1);
			int l=1;
			bool al=0;
			for(int i=1;i<=n;i++){
				while(qp[l].b+sum[i-1]<p[i].a){
					qp[l].ans=qp[l].b+sum[i-1];
					l++;
					
				}
				if(l>n){
					al=1;
					break;
				}
			}
			while(!al&&l<=n){
				qp[l].ans=qp[l].b+sum[n];
				l++;
			}
			flag=1;
			sort(qp+1,qp+q+1);
			l=1;
			al=0;
			for(int i=1;i<=n;i++){
				while(qp[l].z<(p[i].x-p[1].x)){
					qp[l].ans=min(qp[l].ans,qp[l].b+sum[i-1]);
					l++;
				}
				if(l>n) {
					al=1;
					break;
				}
			}
			while(l<=n&&!al){
				qp[l].ans=qp[l].b+sum[n];
				l++;
			}
			for(int i=1;i<=q;i++){
				cout<<qp[i].ans<<" ";
			}
			cout<<'\n';
		}
	}
	return 0;
}
