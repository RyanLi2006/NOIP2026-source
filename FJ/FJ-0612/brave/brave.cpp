#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
const int N=5e5+5;
int c_idx,t,n,q;
int x[N],a[N],pre[N];
struct node{
	int b,y,time,ans,id;//勇者的攻击力,坐标，时长
}ys[N];
bool cmp1(node ls_x,node ls_y){return ls_x.y<ls_y.y;}
bool cmp2(node ls_x,node ls_y){return ls_x.id<ls_y.id;}
bool cmp3(node ls_x,node ls_y){return ls_x.b<ls_y.b;}
#undef int
int main(){
  #define int long long
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c_idx >> t;
	if(c_idx>=15 && c_idx<=17){//性质C 
		while(t--){
			cin >> n >> q;
			for(int i=1;i<=n;i++){cin >> a[i];pre[i]=pre[i-1]+a[i];//cerr << "pre: " << i << " " <<pre[i] << "\n";
			}
			for(int i=1;i<=n;i++){cin >> x[i];}
			for(int i=1;i<=q;i++){cin >> ys[i].b >> ys[i].y >> ys[i].time;ys[i].id=i;}
			sort(ys+1,ys+q+1,cmp3);
			int xb=1;
			for(int i=1;i<=q;i++){
				if(ys[i].time+ys[i].y<x[xb]){
					ys[i].ans=pre[upper_bound(x+1,x+n+1,ys[i].time+ys[i].y)-x-1]+ys[i].b;
//					cerr << "es: " << i << " " << xb << " " << ys[i].ans << "\n";
					continue;
				}
				for(;ys[i].b+pre[xb-1]>=a[xb] && xb<=n && x[xb]<=ys[i].time+ys[i].time;xb++){}
				ys[i].ans=ys[i].b+pre[xb-1];
//				cerr << "i: " << i << " " << xb << " " << pre[xb-1] << " " << ys[i].b <<" " << ys[i].ans<< "\n";
//				if(ys[i].id==1) cerr << ys[i].ans <<" " << ys[i].b <<" " << ys[i].time << " " << x[xb]<< "\n";
			}
			sort(ys+1,ys+q+1,cmp2);
			for(int i=1;i<=q;i++){
				cout << ys[i].ans<<" ";
			}
			cout << "\n";
		}
		return 0;
	}
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=q;i++){
			int b,y,time;//勇者的攻击力,坐标，时长
			cin >> b >> y >> time;
			int l=1,r=n,out=-1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(x[mid]<y) out=mid,l=mid+1;
				else r=mid-1;
			}
			if(out==-1) l=0,r=1;
			else if(out==n) l=n,r=n+1;
			else l=out,r=out+1;
			int at_l=-1,at_r=-1;
			bool fx=true;
			while(time>=0){
				if(r==n+1 && fx || l==0 && !fx) break;
				if(fx){
					int need=x[r]-y;
					if(time<need) break;
					if(b<=at_r) break;
					y=x[r];
					time-=need;
					if(b>=a[r]){
						b+=a[r];
						r++;
						at_r=-1;
					}else{
						at_r=b;
						fx^=1;
					}
				}else{
					int need=y-x[l];
					if(time<need) break;
					if(b<=at_l) break;
					y=x[l];
					time-=need;
					if(b>=a[l]){
						b+=a[l];
						l--;
						at_l=-1;
					}else{
						fx^=1;
						at_l=b;
					}
				}
			}
			cout << b <<" ";
		}
		cout << "\n";
	}	
	return 0;
}
/*
15 1
3 4
1 3 7
1 3 4
1 -10 5
2 0 2
2 0 4
3 0 4
*/
//I love CCF!!!
