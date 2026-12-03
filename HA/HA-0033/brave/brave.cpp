#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=600009;
int n,m,c,T;
int rmx[N],lmx[N],sum[N],diff[N];
struct node{
	int pos,a;
}mon[N];
int find(int x){
	if(x>mon[n].pos) return n+1;
	int l=1,r=n,mid,tmp=n;
	while(l<=r){
		mid=l+r>>1;
		if(mon[mid].pos>x){
			tmp=mid;
			r=mid-1;
		}else l=mid+1;
	}return tmp;
}
int find2(int x,int now){
	if(x>=mon[n].pos-now) return n;
	int l=1,r=n,mid,tmp;
	while(l<=r){
		mid=l+r>>1;
		if(mon[mid].pos-now<=x){
			tmp=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return tmp;
}
int find3(int x,int now){
	if(x>=now-mon[1].pos) return 1;
	int l=1,r=n,mid,tmp;
	while(l<=r){
		mid=l+r>>1;
		if(now-mon[mid].pos<=x){
			tmp=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return tmp;
}
int subC_find(int x,int t,int p){
	int l=1,r=n,mid,tmp;
	while(l<=r){
		mid=l+r>>1;
		if(mon[mid].pos-p<=t&&diff[mid]<=x){
			l=mid+1;
			tmp=mid;
		}else r=mid-1;
	}return tmp;
}
void subC(){
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>mon[i].a;
		for(int i=1;i<=n;i++) cin>>mon[i].pos;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+mon[i].a;
		for(int i=1;i<=n;i++){
			diff[i]=mon[i].a-sum[i-1];
			diff[i]=max(diff[i],diff[i-1]);
		}
		for(int i=1;i<=m;i++){
			int b,y,tim;
			cin>>b>>y>>tim;
			int tmp=subC_find(b,tim,y);
			cout<<b+sum[tmp];
			if(i!=m) cout<<' ';
		}
		if(T!=0)
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	if(c>=15&&c<=17){
		subC();
		return 0;
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>mon[i].a,lmx[i]=rmx[i]=0;
		for(int i=1;i<=n;i++) cin>>mon[i].pos;
		for(int i=1;i<=n;i++) lmx[i]=max(lmx[i-1],mon[i].a);
		rmx[n+1]=sum[n+1]=0;
		for(int i=n;i>=1;i--) rmx[i]=max(rmx[i+1],mon[i].a);
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+mon[i].a;
		for(int i=1;i<=m;i++){
			int b,y,tim;
			cin>>b>>y>>tim;
			int r=find(y);
			if(r==n+1){
				cout<<b;
				if(i!=m) cout<<' ';
				continue;
			}
			int l=r-1;
			bool way=1;
			while(1){
				if(b<mon[r].a&&b<mon[l].a) break;
				if(way){
					if(r==n+1) break;
					if(mon[r].pos-y>tim){
						break;
					}
					if(b>rmx[r]){
						int tmp=find2(tim,y);
						b+=sum[tmp]-sum[r-1];
						break;
					}
					tim-=mon[r].pos-y;
					y=mon[r].pos;
					if(mon[r].a>b){
						way=0;
					}else{
						b+=mon[r].a;
						r++;
					}
				}else{
					if(l==0) break;
					if(y-mon[l].pos>tim){
						break;
					}
					if(b>lmx[l]){
						int tmp=find3(tim,y);
						b+=sum[l]-sum[tmp-1];
						break;
					}
					tim-=y-mon[l].pos;
					y=mon[l].pos;
					if(mon[l].a>b){
						way=1;
					}else{
						b+=mon[l].a;
						l--;
					}
				}
			}
			cout<<b;
			if(i!=m) cout<<' ';
		}
		if(T!=0)
		cout<<'\n';
	} 
}

