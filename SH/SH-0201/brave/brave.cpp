#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5+5;
int n,q,a[N],x[N];
bool vis[N];
struct node{
	int l,r,i;
}lis[N];
struct que{
	int b,y,r,id,ans;
};
bool cmp(que x,que y){
	return x.b<y.b;
}
bool cmp2(que x,que y){
	return x.id<y.id;
}
void solveC(){
	que p[N];
	for(int i=1;i<=q;i++){
		cin>>p[i].b>>p[i].y>>p[i].r;
		p[i].id=i;
	}
	sort(p+1,p+q+1,cmp);
	int asum[N];
	for(int i=1;i<=n;i++)
		asum[i]=asum[i-1]+a[i];
	for(int i=1,j=1;i<=n&&j<=q;j++){
		int temp=p[j].b+asum[i-1];
		while(temp>=a[i]&&i<=n)
			temp+=a[i++];
		int pos=upper_bound(x+1,x+n+1,p[j].y+p[j].r)-x-1;
		p[j].ans=min(i-1,pos);
	}
	sort(p+1,p+q+1,cmp2);	
	for(int i=1;i<=q;i++) cout<<asum[p[i].ans]+p[i].b<<" "; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		x[n+1]=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(c>=15&&c<=17){
			solveC();
			continue;
		}	
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				lis[i].l=i-1;
				lis[i].r=i+1;
				lis[i].i=i;
				vis[i]=0;
			}
			int dir=1;
			int pos=upper_bound(x+1,x+n+1,y)-x;
			if(pos==n+1){
				cout<<b<<" ";
				continue;
			} 
			r-=x[pos]-y;
			while(r>=0&&pos!=n+1&&pos!=0){
				y=x[pos];			
				if(a[pos]<=b){
					b+=a[pos];
					lis[lis[pos].r].l=lis[pos].l;
					lis[lis[pos].l].r=lis[pos].r;
					if(dir) pos=lis[pos].r;
					else pos=lis[pos].l;
				}
				else{
					if(vis[pos]) break;
					vis[pos]=1;
					if(dir) pos=lis[pos].l;
					else pos=lis[pos].r;
					dir^=1;
				}
				r-=abs(x[pos]-y);
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
