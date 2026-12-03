#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[200005];
int x[200005];


int b[200005];
int y[200005];
int r[200005];


void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>r[i];
		int l=n+1,rr=n+1;
		for(int j=1;j<=n;j++){
			if(y[i]<x[j]){
				rr=j;
				l=j-1;
				break;
			}
		}
		int way=1,now=y[i];
//		cout<<rr<"\n";
		while(1){
			if(a[rr]>b[i]&&b[i]<a[l]){
				break;
			}
			if(way==1&&rr==n+1)break;
			if(way==0&&l==0)break;
			if(way==1){
				if(abs(x[rr]-now)>r[i]){
					break;
				}
				r[i]-=abs(x[rr]-now);
				now=x[rr];
				if(a[rr]>b[i]){
					if(abs(x[l]-now)>r[i]){
						break;
					}
					way=1-way;
					r[i]-=abs(x[l]-now);
					now=x[l];
					continue;
				}
				
				b[i]+=a[rr];
				rr++;
			}else{
				if(abs(x[l]-now)>r[i]){
					break;
				}
				r[i]-=abs(x[l]-now);
				now=x[l];
				if(a[l]>b[i]){
					if(abs(x[rr]-now)>r[i]){
						break;
					}
					way=1-way;
					r[i]-=abs(x[rr]-now);
					now=x[rr];
					continue;
				}
				
				b[i]+=a[l];
				l--;
			}
		}
		
		cout<<b[i]<<" ";
	}
	cout<<"\n";

}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int _=1,op;
	cin>>op>>_;
	while(_--){
		solve();
	}
	return 0;
}
/*
0 1
5 3
1 3 6 15 100
1 2 3 4 5
1 0 100
100 0 3
20 0 100

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2
*/
/*
//		if(c[i].y>=x[1])op_1=0;	
//	if(op_1){
//		sort(c+1,c+q+1,cmp);
//		priority_queue<pair<int,int> >pq;
//		for(int i=1;i<=q;i++){
//			int w=x[1]-c[i].y;
//			if(c[i].r<=w){
//				vis[i]=0;
//				ans[i]=c[i].b;
//				continue;
//			}
//			c[i].r-=w;
//			pq.push({-c[i].r,c[i].id});
//		}
//		int add=0,time=0;
//		k=0;
//		k_add();
//		while(c[k].b+add<a[1]&&k<=q){
//			vis[k]=0;
//			ans[k]=c[k].b+add;
//			k_add();
//		}
//		if(k<=n){
//			add+=a[1];
//		}
//		for(int i=2;i<=n&&k<=q;i++){
//			cout<<add<<" "<<i<<" "<<k<<"\n";
//			time+=x[i]-x[i-1];
//			while(-pq.top().first<time){
//				cout<<"time die"<<pq.top().second<<"\n";
//				vis[pq.top().second]=0;
//				ans[pq.top().second]=b[pq.top().second]+add;
//				pq.pop();
//				if(pq.empty())break;
//			}
//			while(c[k].b+add<a[i]&&k<=q){
//				cout<<"brave die"<<k<<"\n";
//				vis[k]=0;
//				ans[k]=b[k]+add;
//				k_add();
//				if(k>q)break;
//			}
//			if(k>q)break;
//			add+=a[i];
//		}
//		for(int i=k;i<=q;i++){
//			if(vis[i]==0)continue;
//			ans[i]=c[i].b+add;
//		}
//		for(int i=1;i<=q;i++){
//			cout<<ans[i]<<" ";
//		}
//	}else{
//		
//	}
*/
