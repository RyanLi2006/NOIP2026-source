#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+500;
int c,T,n,q,b,y,r;
struct ac{
	int gjl,place;
}a[N];
bool cmp(ac x,ac y){
	return x.place<y.place;
}
int sum[N];
bool check(int x){
	return a[x].place<y;
}
bool vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		for(int i=1;i<=n;i++) vis[i]=false;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].gjl;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].place;
		}
		sort(a+1,a+1+n,cmp);
		for(int e=1;e<=q;e++){
			cin>>b>>y>>r;
			bool flag=true;
			int L=0,R=n+1;
			while(L+1<R){
				int mid=(L+R)/2;
				if(check(mid)==true){
					L=mid;
				}else{
					R=mid;
				}
			}
			int id=-1;
			for(int i=L+1;i<=n;i++){
				int k=a[i].place-y;
				if(b>=a[i].gjl&&r>=k){
					b+=a[i].gjl;
					r=r-k;
					vis[i]=true;
					y=a[i].place;
				}else{
					id=i;
					break;
				}
			}
//			cout<<id<<" ";
			if(r==0||id==-1){
				cout<<b<<" ";
				continue;
			}
			int idx=-1;
			y=a[id].place;
			for(int i=id-1;i>=1;i--){
				if(b>=a[i].gjl&&r>=y-a[i].place&&!vis[i]){
					vis[i]=true;
					b+=a[i].gjl;
					r=r-(y-a[i].place);
					y=a[i].place;
				}else if(vis[i]==true){
					r=r-(a[i].place-a[i-1].place);
				}else{
					idx=i;
					break;
				}
			}
			if(idx==-1||r==0){
				cout<<b<<" ";
				continue;
			}
			bool q=false;
//			cout<<b<<" ";
			while(r>=0){
				if(flag==true&&r>=y-a[idx].place){
					id=-1;
					for(int i=L+1;i<=n;i++){
						int k=a[i].place-y;
						if(b>=a[i].gjl&&r>=k){
							b+=a[i].gjl;
							r=r-k;
							vis[i]=true;
							y=a[i].place;
						}else{
							id=i;
							flag=false;
							break;
						}
					}
				}else{
					idx=-1;
					y=a[id].place;
					for(int i=id-1;i>=1;i--){
						if(b>=a[i].gjl&&r>=y-a[i].place&&!vis[i]){
							vis[i]=true;
							b+=a[i].gjl;
							r=r-(y-a[i].place);
							y=a[i].place;
						}else if(vis[i]==true){
							r=r-(a[i].place-a[i-1].place);
						}else{
							idx=i;
							flag=true;
							break;
						}
					}
					if(idx==-1||r==0||r>=a[1].place){
						cout<<b<<" ";
						q=true;
						break;
					}
				}
			}
			if(q==false) cout<<b<<" ";
//			int L=0,R=n+1;
//			while(L+1<R){
//				int mid=(L+R)/2;
//				if(check(mid)){
//					L=mid+1;
//				}else{
//					R=mid;
//				}
//			}
////			cout<<L<<"\n";
//			while(r>0&&L>=0&&L<=n+1){
//				int k=abs(a[L].place-y);
//				if(flag==true&&a[L].gjl<=b&&k<=r&&vis[L]==false){
//					b+=a[L].gjl;
//					y=a[L].place;
//					r=r-k;
//					vis[L]=true;
//					L++;
////					cout<<r<<"\n";
////					cout<<abs(a[L].place-y)<<" ";
//				}else if(a[L].gjl>b){
//					flag=false;
//				}else if(k>r){
//					break;
//				}else if(flag==false&&a[L].gjl<=b&&k<=r&&vis[L]==false){
//					b+=a[L].gjl;
//					y=a[L].place;
//					r-=k;
//					flag=true;
//					vis[L]=true;
//					L--;
//				}else if(vis[L]==true&&flag==true){
//					L++;
//				}else if(vis[L]==true&&flag==false){
//					L--;
//				}
////				cout<<y<<" ";
//			}
////			cout<<"\n";
//			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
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
