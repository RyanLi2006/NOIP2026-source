#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,n,m) for(int i=n;i<=m;i++)
#define per(i,n,m) for(int i=n;i>=m;i--)
const int N=5e5+10;
int c,t,n,q,a[N],xx[N],b,y,r,nx1[N],nx2[N],pre[N],mark[N],maxn[N];
int find(int now){
	rep(i,1,n){
		if(xx[i]>now)return i-1;
	}
	return n;
}
int binary1(int now){
	int l=0,r=n,mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(maxn[mid]<=now){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1; 
		}
	}
	return ans;
}
int binary2(int now){
	int l=0,r=n,mid,ans=0;
	while(l<=r){
		mid=(l+r)/2;
		if(xx[mid]<=now){
			ans=mid;
			l=mid+1;
		}else{
			r=mid-1; 
		}
	}
	return ans;
}
/*
15 1
5 1
1 2 3 4 5
1 2 3 4 5
2 0 3
*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		//手动初始化
		rep(i,1,n)pre[i]=0,maxn[i]=0;
		rep(i,1,n)cin>>a[i],pre[i]=pre[i-1]+a[i];
		rep(i,1,n)cin>>xx[i],xx[i]+=1e9,maxn[i]=max(maxn[i-1],a[i]-pre[i-1]);
		if(15<=c&&c<=17){
			rep(op,1,q){
				cin>>b>>y>>r;
				y+=1e9;
				cout<<b+pre[min(binary1(b),binary2(r+y))]<<' ';
			}
			cout<<'\n';
		}else if(c<=9){
		rep(op,1,q){
			cin>>b>>y>>r;//攻击力 坐标 时长
			y+=1e9;
			int tar=1,lastl=find(y),lastr=lastl+1,flag=0;//1 right
			while(1){
				if(flag)break;
				if(a[lastl]>b&&a[lastr]>b)break;
				if(tar==0){
					if(lastl<1)flag=1;
					per(i,lastl,1){
						if(y-xx[i]>r){
							flag=1;
							break;
						}
						if(b>=a[i]){
							lastl--;
							b+=a[i];
							r-=(y-xx[i]);
							y=xx[i];
						}else{
							tar=1;
							break;
						}
					}
				}else{
					if(lastr>n)flag=1;
					rep(i,lastr,n){
						if(xx[i]-y>r){
							flag=1;
							break;
						}
						if(b>=a[i]){
							lastr++;
							b+=a[i];
							r-=(xx[i]-y);
							y=xx[i];
						}else{
							tar=0;
							break;
						}
					}
				}
			}
			cout<<b<<' ';
		} 
		cout<<'\n';
	}
}
	return 0;
}

