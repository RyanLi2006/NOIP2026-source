//考号SN-0127 姓名 张博坤 学校西安高新一中沣东中学
#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N = 5e5+5;
struct node1{
	int b,y;
	LL r;
}b[N];

struct node2{
	int a;
	LL x;
}g[N];

bool cmp(node2 x,node2 y){
	return x.x<=y.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t,n,q;
	cin >> c >> t;
	for(int z=1;z<=t;z++){
		cin >> n >> q;
		g[0].x=-10000000000000001LL;
		g[n+1].x=10000000000000001LL;
		for(int i=1;i<=n;i++) cin >> g[i].a;
		for(int i=1;i<=n;i++) cin >> g[i].x;
		for(int i=1;i<=q;i++) cin >> b[i].b >> b[i].y >> b[i].r;
		sort(g+1,g+1+n,cmp);
		for(int i=1;i<=q;i++){
			int f = 1;
			int p=b[i].y,a=b[i].b;
			LL r1=b[i].r;
			int l=0,r=0;
			for(int k=0;k<=n;k++)
				if(g[k].x<p && g[k+1].x>p){
					l=k,r=k+1;
					break;
				}
			if(g[l].a>a&&g[r].a>a){
				cout << a << " ";
				break;
			}
			while(f==1){
				if(r1>=g[r].x-r1 && a>=g[r].a){
					r1-=(g[r].x-p);
					a+=g[r].a;
					p=g[r].x;
					r++;
				}else if(r1>=g[r].x-p && a<g[r].a){
					f=0;
					r1-=(g[r].x-p);
					p=g[r].x;
					break;
				}else if(r1<g[r].x-p){
					f=2;
					break;
				}
			}
			while(f==0){
				if(r1>=p-g[l].x && a>=g[l].a){
					r1-=(p-g[l].x);
					a+=g[l].a;
					p=g[i].x;
					l--;
				}else if(r1>=p-g[l].x&&a<g[l].a){
					f=1;
					r1-=(p-g[l].x);
					p=g[i].x;
					break;
				}else if(r1<p-g[l].x){
					f=2;
					break;
				}
			}
			if(f==2) cout << a << " ";
		}
		for(int i=1;i<=n;i++) g[i].a=0;
		for(int i=1;i<=n;i++) g[i].x=0;
		for(int i=1;i<=q;i++){
			b[i].b=0, b[i].y=0, b[i].r=0;
		}
		cout << "\n";	 
	}
	return 0;
}
