#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005;
int c,t;
int n,q;
int b,y,rr;
int xx[N];
struct node{
	int a,x;
}ms[N];
namespace sub1{
	bool cmp(node a,node b){
		return a.x<b.x;
	}
	void solve(){
		cin>>c>>t;
		while (t--){
//			printf("que:%d\n",t);
			cin>>n>>q;
			memset(ms,0,sizeof(ms));
			memset(xx,0,sizeof(xx));
			for (int i=1;i<=n;i++){
				cin>>ms[i].a;
			}
			for (int i=1;i<=n;i++){
				cin>>ms[i].x;
				xx[i]=ms[i].x;
			}
			sort(ms+1,ms+n+1,cmp);
			while (q--){
//				printf("ch:%d\n",q);
				cin>>b>>y>>rr;
				int cb=b,cy=y,cr=rr;
				bool face=1;//1+,0-
				int l=lower_bound(xx+1,xx+n+1,cy)-xx-1,r=lower_bound(xx+1,xx+n+1,cy)-xx;
//				cout<<l<<' '<<r<<'\n';
//				cout<<ms[l].x<<' '<<ms[r].x<<'\n';
				while (cr>=0){
					if (cb<ms[l].a&&cb<ms[r].a){
//						cout<<"small\n";
						break;
					}
					else if (abs(cy-ms[l].x)>cr&&abs(cy-ms[r].x)>cr){
//						cout<<"far\n";
//						printf("cr=%d,cy=%d,x[l]=%d,x[r]=%d\n",cr,cy,ms[l].x,ms[r].x);
						break;
					}
					else if (l<=0&&!face){
//						cout<<"awayl\n";
						break;
					}
					else if (r>n&&face){
//						cout<<"awayr\n";
						break;
					}
					else if (face){
						if (cb>=ms[r].a&&abs(cy-ms[r].x)<=cr){
							cr-=abs(cy-ms[r].x);
							cy=ms[r].x;
							cb+=ms[r].a;
							r++;
//							printf("kill%d,y=%d,b=%d,r=%d\n",r,cy,cb,cr);
						}
						else if (cb<ms[r].a&&abs(cy-ms[r].x)<=cr){
							cr-=abs(cy-ms[r].x);
							cy=ms[r].x;
							face=0;
//							printf("turn%d,y=%d\n",r,cy);
						}
						else {
//							cout<<"far,facing1\n";
//							printf("cr=%d,cy=%d,x[l]=%d,x[r]=%d\n",cr,cy,ms[l].x,ms[r].x);
							break;
						}
					}
					else {
						if (cb>=ms[l].a&&abs(cy-ms[l].x)<=cr){
							cr-=abs(cy-ms[l].x);
							cy=ms[l].x;
							cb+=ms[l].a;
							l--;
//							printf("kill%d,y=%d,b=%d,r=%d\n",l,cy,cb,cr);
						}
						else if (cb<ms[l].a&&abs(cy-ms[l].x)<=cr){
							cr-=abs(cy-ms[l].x);
							cy=ms[l].x;
							face=1;
//							printf("turn%d,y=%d\n",l,cy);
						}
						else {
//							cout<<"far,facing0\n";
//							printf("cb=%d,cy=%d,a[l]=%d,a[r]=%d\n",cb,cy,ms[l].a,ms[r].a);
							break;
						}
					}
				}
//				printf("t=%d,q=%d,b=%d\n",t,q,cb);
				cout<<cb<<' ';
				if (q<=0) break;
			}
			cout<<'\n';
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	sub1::solve();
	return 0;
}