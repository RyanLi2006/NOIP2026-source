#include <bits/stdc++.h>
#define For(i,s,e) for(int i=s;i<=e;i++)
#define dFor(i,s,e) for(int i=s;i>=e;i--)
#define int long long
using namespace std;
const int N=5e5+10;
struct mst{
	int nxt,lst;
	int x,a;
}ms[N];
int c,t;
int n,q;
int b,y,r,dr,z;
void dlt(int X){
	ms[ms[X].nxt].lst=ms[X].lst;ms[ms[X].lst].nxt=ms[X].nxt;
	return;
}
signed main(){
	freopen("brave4.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		For(i,1,n)scanf("%lld",&ms[i].a);
		For(i,1,n)scanf("%lld",&ms[i].x);
		while(q--){
			cin>>b>>y>>r;
			dr=1;
			if(y>ms[n].x){cout<<b<<" ";continue;}
			For(i,1,n){
				ms[i].lst=i-1;ms[i].nxt=i+1;
				if(ms[i].x>=y && (ms[i-1].x<y || i==1)){
					r-=ms[i].x-y;
					y=ms[i].x;
					z=i;
					if(r<0)break;
					if(b>=ms[i].a){b+=ms[i].a;dlt(i);}
					else dr^=1;
				}
			}
			while(r>0){
//				cout<<r<<" "<<z<<endl;
				if(dr && ms[z].nxt==n+1 || !dr && ms[z].lst==0)break;
				if(dr){
					if(ms[z].a>b && ms[ms[z].nxt].a>b)break;
					if(ms[ms[z].nxt].x-ms[z].x<=r)r-=ms[ms[z].nxt].x-ms[z].x,z=ms[z].nxt;
					else break;
					if(b>=ms[z].a){b+=ms[z].a;dlt(z);}
					else dr^=1;
				}else{
					if(ms[z].a>b && ms[ms[z].lst].a>b)break;
					if(ms[z].x-ms[ms[z].lst].x<=r)r-=ms[z].x-ms[ms[z].lst].x,z=ms[z].lst;
					else break;
					if(b>=ms[z].a){b+=ms[z].a;dlt(z);}
					else dr^=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

