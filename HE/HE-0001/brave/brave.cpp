#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int n,q,a[N],b[N],c[N],vis[N],pre[N];
vector<int> v[40];
int query(int x,int y,int f){
	if(x>30){
		if(f) return n+1;
		return 0;
	}
	int fl=0,fr=v[x].size()-1;
	if(f){
		while(fl<=fr){
			int mid=(fl+fr)>>1;
			if(b[v[x][mid]]>y) fr=mid-1;
			else fl=mid+1;
		}
		return v[x][fl];
	}
	while(fl<=fr){
		int mid=(fl+fr)>>1;
		if(b[v[x][mid]]<y) fl=mid+1;
		else fr=mid-1;
	}
	return v[x][fr];
}
signed main(){
//	system("fc brave.out brave6.ans"); return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--){
		int x,y,t;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		for(int i=0;i<=30;i++) v[i].push_back(0);
		for(int i=1;i<=n;i++){
			int x=0;
			for(int j=0;j<=30;j++){
				if(a[i]<=(1<<j)){
					x=j;
					break;
				}
			}
			for(int j=0;j<=x;j++) v[j].push_back(i);
			c[i]=x;
			vis[i]=v[x].size()-1;
		}
		for(int i=0;i<=30;i++) v[i].push_back(n+1);
		b[0]=-1e18; b[n+1]=1e18;
		a[0]=a[n+1]=1e18;
		for(int i=1;i<=q;i++){
			cin>>x>>y>>t;
			
			int p=lower_bound(b+1,b+n+1,y)-b;
			int l=p,r=p-1,f=1,cntt=0,nc=0;
			if(p>n || t<b[p]-y){
				cout<<x;
				if(i<q) cout<<' ';
				continue;
			}
			t-=b[p]-y;
			if(a[p]<=x){
				x+=a[p];
				r=p;
			}else{
				f=0;
			}
			
			
			while(t && cntt<=2){
				while(x>(1ll<<nc)) nc++;
//				cerr<<l<<' '<<r<<' '<<x<<' '<<p<<' '<<f<<' '<<t<<' '<<cntt<<endl;
				if(f){
					int p2=query(nc,b[p],1);
					if(b[p2]-b[p]<=t){
						//侵吞全部并检查p2
						t-=b[p2]-b[p];
						if(p2>r+1){
							cntt=0;
							x+=pre[p2-1]-pre[r];
							r=p2-1;
						}
						if(x>=a[p2]){
							cntt=0;
							x+=a[p2];
							r=p2;
						}else{
							cntt++;
							f=0;
						}
						p=p2;
					}else{
						//定位收尾 
						int p2=upper_bound(b+1,b+n+1,b[p]+t)-b-1;
						if(p2>=r) x+=pre[p2]-pre[r];
						t=0; 
					}
				}else{
					int p2=query(nc,b[p],0);
					if(b[p]-b[p2]<=t){
						//侵吞全部并检查p2
						t-=b[p]-b[p2];
						if(p2<l-1){
							cntt=0;
							x+=pre[l-1]-pre[p2];
							l=p2+1;
						}
						if(x>=a[p2]){
							cntt=0;
							x+=a[p2];
							l=p2;
						}else{
							cntt++;
							f=1;
						}
						p=p2;
					}else{
						//定位收尾 
						int p2=lower_bound(b+1,b+n+1,b[p]-t)-b;
						if(p2<=l) x+=pre[l-1]-pre[p2-1];
						t=0; 
					}
				}
			}
			
			cout<<x;
			if(i<q) cout<<' ';
		}
		cout<<'\n';
		for(int i=0;i<=n+1;i++) pre[i]=0;
		for(int i=0;i<=30;i++){
			v[i].clear();
		}
	}
	return 0;
}
