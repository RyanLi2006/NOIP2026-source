#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
struct node{
	int x,g;
}a[500005];
bool d[500005];
int sum[500005];
bool cmp(node a,node b){
	return a.x<b.x;
}
int g,z,r;
int check(int x,int m){
	if(a[x+1].x<m) return 1;
	if(a[x].x>m) return 2;
	return 3;
}
int erfen(int x){
	int l=1;
	int r=n-1;
	while(l<r){
		if(check(l,x)==3) return l;
		if(check(r,x)==3) return r;
		int mid=(l+r)/2;
		int p=check(mid,x);
		if(p==1){
			l=mid+1;
		}else if(p==2){
			r=mid-1;
		}else{
			return mid;
		}
	}
	return (l+r)/2;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int t=1;t<=n;t++) cin>>a[t].g;
		for(int t=1;t<=n;t++) cin>>a[t].x;
		sort(a+1,a+1+n,cmp);
		for(int t=1;t<=q;t++){
			for(int t=1;t<=n;t++){
				d[t]=0;
				sum[t]=0;
			}
			cin>>g>>z>>r;
			if(z<=a[n].x){
				int qd,zt=0;
				if(z<=a[1].x) qd=1;
				else qd=erfen(z)+1;
				while(r-abs(a[qd].x-z)>=0&&qd<=n&&qd>=1){
					r-=abs(a[qd].x-z);
					z=a[qd].x;
					if(a[qd].g>g&&d[qd]==0){
						sum[qd]++;
						if(sum[qd]>=2) break;
						if(zt==0){
							zt=1;
							qd--;
						}else{
							zt=0;
							qd++;
						}
					}
					else{
						if(d[qd]==0)
						g+=a[qd].g;
						d[qd]=1;
						if(zt==0) qd++;
						else qd--;
						
					}
				}
			}
			cout<<g<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
