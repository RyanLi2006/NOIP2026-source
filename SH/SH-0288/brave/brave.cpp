#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int t,x;
}a[500020];
int c,t,n,q;
int c1[500020],c2[500020];
bool vis[500020];
node maxn1[500020],maxn2[500020];
bool cmp(node n1,node n2){
	return n1.x<n2.x;
}
int my_f(int x,int l,int r){
	if(x<a[l].x) return l;
	for(int i=l;i<=r;i++){
		if(a[i-1].x<x&&a[i].x>x) return x;
	}
	return r;
}
//x=位置下标 b=攻击力 y=坐标 r=时长 f=方向  
void dfs(int x,int b,int y,int r,bool f,int last){
	if(f==1){
		if(y>a[n].x){
			cout<<b<<' ';
			return;
		}
		while((!vis[x])&&a[x].t<=b){
			b+=a[x].t;
			r-=a[x].x-a[x-1].x;
			y=a[x].x;
			vis[x]=1;
			x++;
			if(x>n||r<0){
				cout<<b<<' ';
				return;
			}
		}
		if(b<a[last].t){
			cout<<b<<' ';
			return;
		}
		dfs(x-1,b,y,r,0,x);
	}
	else{
		while((!vis[x])&&a[x].t<=b){
			b+=a[x].t;
			r-=a[x+1].x-a[x].x;
			y=a[x].x;
			vis[x]=1;
			x--;
			if(x<1||r<0){
				cout<<b<<' ';
				return;
			}
		}
		if(b<a[last].t){
			cout<<b<<' ';
			return;
		}
		dfs(x+1,b,y,r,1,last);
	}
}
signed main(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i].t;
			for(int i=1;i<=n;i++) cin>>a[i].x;
			sort(a+1,a+1+n,cmp);
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++){
					if(a[i].t>b){
						cout<<b<<' '<<endl;
						break;
					}
					if(a[i].x-y<0){
						cout<<b<<' '<<endl;
						break;
					}
					b+=a[i].t;
				}
			}
			cout<<endl;
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].t;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		sort(a+1,a+1+n,cmp);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>a[n].x){
				cout<<b<<' ';
				continue;
			}
			int idx=my_f(y,1,n);
			for(int i=1;i<=n;i++) vis[i]=0;
			dfs(idx,b,y,r,1,0);
		}
		cout<<endl;
	}
	return 0;
}
