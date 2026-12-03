#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q; 
const int N=2e6+10;
int a[N],x[N];//坐标可能有负的
struct node{
	int b,y,r,id;
}p[N];
bool cmp(node l,node r){
	if(l.b!=r.b) return l.b<r.b;
	return l.y<r.y;
}
int ans[N],pre[N];
bool check(int mid,int i){
	if(x[mid]-p[i].y<=p[i].r) return 1;
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int CC,T; cin>>CC>>T;
	while(T--){
		bool C=1;
		int tot=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) ans[i]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			tot+=a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>p[i].b>>p[i].y>>p[i].r;
			p[i].id=i;
			if(p[i].y>=x[1]) C=0; 
		}
		if(C){
			sort(p+1,p+1+q,cmp);
			int it=1;
			for(int i=1;i<=n;i++){
				//ans存储最远能打败的怪兽 
				while(it<=q&&a[i]-pre[i-1]>p[it].b) ans[p[it].id]=i-1,it++;
				pre[i]=pre[i-1]+a[i];
			}
			while(it<=q) ans[p[it].id]=n,it++;
			for(int i=1;i<=q;i++){
				//求出到达最远能打败的怪兽要花多少时间
				int tim=x[ans[p[i].id]]-p[i].y;
				if(p[i].r>=tim) ans[p[i].id]=p[i].b+pre[ans[p[i].id]];
				else{
					int l=0,r=n,best=-1;
					while(l<=r){
						int mid=l+r>>1;
						if(check(mid,i)) l=mid+1,best=mid;
						else r=mid-1;
					}
					int pos=best;
					ans[p[i].id]=p[i].b+pre[pos];
				} 
			}
			for(int i=1;i<=q;i++){
				if(i==q) cout<<ans[i];
				else cout<<ans[i]<<" ";
			} 
			cout<<"\n";
		}
		else{
			for(int i=1;i<=q;i++){
				int tim=0,L=0,R=0,sum=p[i].b,k=0,now=p[i].y;
				int st=upper_bound(x+1,x+1+n,p[i].y)-x;
				L=st-1,R=st;//有可能越界 
				while(true){
					if(k==0){//向右走 
						if(R==n+1) break;
						if(R<=n&&tim+(x[R]-now)<=p[i].r){
							if(sum>=a[R]){//能打过 
								sum+=a[R];
								tim+=x[R]-now;
								now=x[R];
								R++;
							}
							else k=1;
						}
						else break;
					}
					else{//向左走 
						if(L==0) break;
						if(L>0&&tim+(now-x[L])<=p[i].r){
							if(sum>=a[L]){
								sum+=a[L];
								tim+=now-x[L];
								now=x[L];
								L--;
							}
							else k=0;
						}
						else break;
					}
					if(sum<a[L]&&sum<a[R]) break;
  				}
  				if(i==q) cout<<sum;
				else cout<<sum<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100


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
