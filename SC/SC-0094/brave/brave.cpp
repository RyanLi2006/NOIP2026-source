#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9,INF=0x3f3f3f3f3f3f3f3f;
int n,q,C,T,a[N],X[N],ans,sum[N],ans2[N];
struct node{
	int b,y,r,id;
	friend bool operator<(node x,node y){
		return x.b<y.b;
	}
}d[N];
void solve1(int x,int y,int z){
	int l=0,r=0;ans=0;
	for(int i=1;i<=n+1;i++)
		if(y<X[i]){
			l=i-1;
			r=i;
			break;
		}
	if(r==n+1){
		cout<<x<<" ";
		return;
	}
	int nw=y;
//	cout<<"\n------\n";
//	cout<<x<<" "<<y<<" "<<z<<":\n";
	while(z>0){
//		cout<<l<<' '<<r<<" "<<z<<" "<<x<<endl;
		int lstl=l,lstr=r;
		for(int i=r;i<=n;i++){
			z-=X[i]-nw;
			nw=X[i];
//			cout<<l<<' '<<r<<" "<<z<<" "<<x<<endl;
			if(z<=0){
				if(z==0&&a[i]<=x)x+=a[i];
				cout<<x<<' ';
				return;
			}
			if(a[i]>x)break;
			r=i+1,x+=a[i];
		}
//		cout<<l<<' '<<r<<" "<<z<<" "<<x<<endl;
		z-=X[r]-X[l];
		nw=X[l];
		if(z<0||r==n+1)break;
		for(int i=l;i>=1;i--){
			z-=nw-X[i];
			if(z<=0){
//				cout<<l<<' '<<r<<" "<<z<<" "<<x<<endl;
				cout<<x<<' ';
				return;
			}
			if(a[i]>x)break;
			l=i-1,x+=a[i];
		}
//		cout<<l<<' '<<r<<" "<<z<<" "<<x<<endl;
		z-=X[r]-X[l];
		nw=X[r];
		if(z<0||l==0)break;
		if(lstl==l&&lstr==r)break;
	}
	cout<<x<<" ";
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>X[i];
		if(C<=9){
			X[0]=-INF;X[n+1]=INF;
			for(int i=1;i<=q;i++){
				int b,y,r;
				cin>>b>>y>>r;
				solve1(b,y,r);
			}
			cout<<'\n';
		}
		if(C>=15&&C<=17){
			for(int i=0;i<=n;i++)sum[i]=0;
			for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
			for(int i=1;i<=n;i++)a[i]-=sum[i-1];
			for(int i=1;i<=q;i++){
				cin>>d[i].b>>d[i].y>>d[i].r;
				d[i].id=i;
			}
			sort(d+1,d+q+1);
			for(int i=1,j=0;i<=q;i++){
				while(j<n&&d[i].b>=a[j+1])j++;
				int w;
				if(d[i].y+d[i].r<X[1])w=0;
				else if(d[i].y+d[i].r>X[n])w=n;
				else w=lower_bound(X+1,X+n+1,d[i].y+d[i].r)-X;
				w=min(n,w);
				int to=min(w,j);
				ans2[d[i].id]=d[i].b+sum[to];
			}
			for(int i=1;i<=q;i++)cout<<ans2[i]<<" ";
			cout<<'\n';
		}
	}
	return 0;
}