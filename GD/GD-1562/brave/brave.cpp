#include<bits/stdc++.h>
#define int long long
const int N=5e6+10;
using namespace std;
int n,q;
struct node{
    int id,x,g;
}a[N];
struct que{
	int b,y,r,id;
}Q[N];
bool cmp(que x,que y){
	return x.y<y.y;
}
bool cmp2(que x,que y){
	return x.b<y.b;
}
int tmp[N],ans[N],sum[N];
int idx(int x){
    return upper_bound(tmp+1,tmp+n+1,x)-tmp-1;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    for(int _=1;_<=t;_++) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) {
        	cin>>a[i].g;
			a[i].id=i;
			sum[i]=sum[i-1]+a[i].g;
		}
        for(int i=1;i<=n;i++) {
        	cin>>a[i].x;
			tmp[i]=a[i].x;
		}
        for(int i=1;i<=q;i++) {
        	cin>>Q[i].b>>Q[i].y>>Q[i].r;
        	Q[i].id=i;
        }
		if(c>=15 && c<=17) {
        	sort(Q+1,Q+q+1,cmp2);
			for(int i=1;i<=q;i++) {
				int xx=Q[i].r+Q[i].y;
				int xy=idx(xx);
				ans[Q[i].id]=sum[xy]+Q[i].b;     //time minn
			}
			for(int i=1;i<=q;i++) {
				Q[i].r-=(a[1].x-Q[i].y);
				if(Q[i].r<0) ans[Q[i].id]=Q[i].b; 
			}
			int j=1;
			for(int i=1;i<=q;i++){
				while(j<=n && Q[i].b>=a[j].g-sum[j-1]) j++;
				ans[Q[i].id]=min(ans[Q[i].id],Q[i].b+sum[j-1]);
			}
			for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
			cout<<"\n";
			continue;
		}
        else {
        	for(int i=1;i<=q;i++) {
        		int wei=idx(Q[i].y),zy=wei+1,zj=wei;
        		while(1){
        			int j;
        			int nowzj=zj,nowzy=zy;
        			for(j=zy;j<=n;j++) {
						Q[i].r-=abs(a[j].x-Q[i].y);
						Q[i].y=a[j].x;
						if(Q[i].r<0) break;
						if(a[j].g<=Q[i].b) {
							Q[i].b+=a[j].g;
						}
						else{
							zy=j;
							break;
						}
					}
					if(Q[i].r<0) {
						break;
					}
					if(j==n+1) {
						break;
					}
					for(j=zj;j>=1;j--) {
						Q[i].r-=abs(Q[i].y-a[j].x);
						Q[i].y=a[j].x;
						if(Q[i].r<0) break;
						if(a[j].g<=Q[i].b) {
							Q[i].b+=a[j].g;
						}
						else{
							zj=j;
							break;
						}
					}
					if(Q[i].r<0) {
						break;
					}
					if(j==0) {
						break;
					}
					if(nowzj==zj && nowzy==zy) break;
				}
				cout<<Q[i].b<<" ";
			}
			cout<<"\n";
			continue;
		}
        
    }
}
/*


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
