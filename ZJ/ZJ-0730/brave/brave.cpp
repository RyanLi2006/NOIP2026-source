#include<bits/stdc++.h>
#define IOS ios::sync_with_stdio(false),cin.tie(0),cout.tie(0)
#define endl '\n'
#define int long long
using namespace std;
const int N=6e5+5;
int a[N],x[N];
int f[N][21];
int lg[N];
int suma[N];
int sumx[N];
int n,q;
int query(int l,int r){
	int len=r-l+1;
	return max(f[l][lg[len]],f[r-(1<<lg[len])+1][lg[len]]);
}
int find_r(int l,int r,int b,int y,int t){
	int ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(t-x[mid]+y>=0&&query(l,mid)<=b){
			ans=mid;
			l=mid+1;
		}else r=mid-1;
	}
	return ans;
}
int find_l(int l,int r,int b,int y,int t){
	int ans=0;
	while(l<=r){
		int mid=l+r>>1;
		if(t-y+x[mid]>=0&&query(mid,r)<=b){
			ans=mid;
			r=mid-1;
		}else l=mid+1;
	}
	return ans;
}
void solve(){
	cin>>n>>q;
	suma[0]=sumx[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		f[i][0]=a[i];
		suma[i]=suma[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		int b,y;
		int t;
		cin>>b>>y>>t;
		int id=lower_bound(x+1,x+1+n,y)-x;
		int l=id-1,r=id,f=1;
		if(id>n){
			cout<<b;
			if(q>0)cout<<" ";
			continue;
		}
		int ft=0;
		while((!(l==0&&f==0))&&(!(r==n+1&&f==1))&&t>=0&&ft<2){
			if(f==1){
				bool flag=1;
				while(t>=0&&flag){
					int arv=find_r(r,n,b,y,t);
					if(arv==0){
						t-=x[r]-y;
						y=x[r];
						flag=0;
					}
					else{
						ft=0;
						b+=suma[arv]-suma[r-1];
						t-=x[arv+1]-y;
						y=x[arv+1];
						r=arv+1;
						if(arv==n)t=-1;
					}
				}
				if(!flag)ft++;
				if(flag)ft=0;
				f=0;
			}else{
				bool flag=1;
				while(t>=0&&flag){
					int arv=find_l(1,l,b,y,t);
					if(arv==0){
						t-=y-x[l];
						y=x[l];
						flag=0;
					}
					else{
						ft=0;
						b+=suma[l]-suma[arv-1];
						t-=y-x[arv-1];
						y=x[arv-1];
						l=arv-1;
						if(arv==1)t=-1;
					}
				}
				if(!flag)ft++;
				if(flag)ft=0;
				f=1;
			}
		}
		cout<<b;
		if(q>0)cout<<" ";
	}
	cout<<endl;
}
signed main(void){
	IOS;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	lg[1]=0;
	for(int i=2;i<=600000;i++){
		lg[i]=lg[i/2]+1;
	}
	while(t--){
		solve();
	}
	return 0;
}
