#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500005],x[500005];
int sum[500005];
int b,y,r;
int back,front;
int d;
bool flag;
struct node {
	int b,y,r;
	int id;
	int ans;
} qu[500005];
bool cmp1 (node x,node y) {
	return x.y<y.y;
}
bool cmp2 (node x,node y) {
	return x.b<y.b;
}
bool cmp3 (node x,node y) {
	return x.id<y.id;
}
signed main () {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//clock_t t1=clock();
	cin>>c>>t;
	if(c>=15&&c<=19) {
		while(t--) {
			cin>>n>>q;
			for(int i=1;i<=n;i++) {
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
			}
			for(int i=1;i<=n;i++) {
				cin>>x[i];
			}
			for(int i=1;i<=q;i++) {
				cin>>qu[i].b>>qu[i].y>>qu[i].r;
				qu[i].id=i;
				/*
				if(i==9) {
					cout<<qu[i].y<<" "<<qu[i].r<<endl;
				}
				* */
				qu[i].y+=qu[i].r;
			}
			back=1;
			sort(qu+1,qu+q+1,cmp1);
			for(int i=1;i<=q;i++) {
				while(x[back]<=qu[i].y&&back<=n) {
					back++;
				}
				back--;
				//cout<<back<<" ";
				qu[i].ans=back;
				if(back<=0) {
					back=1;
				}
			}
			//cout<<endl;
			front=1;
			d=0;
			sort(qu+1,qu+q+1,cmp2);
			for(int i=1;i<=q;i++) {
				//cout<<qu[i].b<<" ";
				while(a[front]<=qu[i].b+sum[front-1]&&front<=n) {
					front++;
				}
				front--;
				/*
				if(qu[i].id==9) {
					cout<<d<<" "<<a[n]<<endl;
				}
				* */
				qu[i].ans=min(qu[i].ans,front);
				if(front<=0) {
					front=1;
				}
			}
			//cout<<endl;
			sort(qu+1,qu+q+1,cmp3);
			for(int i=1;i<=q;i++) {
				cout<<qu[i].b+sum[qu[i].ans]<<' ';
				//cout<<qu[i].ans<<" ";
			}
			//cout<<qu[9].b<<" "<<qu[9].y<<" "<<sum[n]<<" "<<x[n]<<endl;
			//cout<<back;
			/*
			for(int i=1;i<=n;i++) {
				if(qu[9].b>=a[i]) {
					qu[9].b+=a[i];
				}
				else {
					cout<<a[i]<<" "<<i<<endl;
					break;
				}
			}
			* */
			cout<<'\n';
		}
		return 0;
	}
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) {
			cin>>x[i];
		}
		while(q--) {
			d=1;
			flag=false;
			cin>>b>>y>>r;
			for(int i=1;i<n;i++) {
				if(x[i]<y&&x[i+1]>=y) {
					front=i+1;
					back=i;
				}
			}
			if(y<x[1]) {
				front=1;
				back=0;
			}
			//cout<<front<<" "<<back<<endl;
			if(y>x[n]) {
				cout<<b<<' ';
				continue;
			}
			r-=x[front]-y;
			y=x[front];
			while(r>=0) {
				if(d>0) {
					if(b>=a[front]) {
						b+=a[front];
						front++;
						if(front>n) {
							break;
						}
						r-=x[front]-y;
						y=x[front];
						flag=false;
						//cout<<r<<"f\n";
					}
					else {
						if(back<1) {
							break;
						}
						if(flag) {
							break;
						}
						flag=true;
						d*=-1;
						r-=x[front]-x[back];
						y=x[back];
					}
				}
				else {
					if(b>=a[back]) {
						b+=a[back];
						back--;
						if(back<1) {
							break;
						}
						r-=y-x[back];
						y=x[back];
						flag=false;
					}
					else {
						if(front>n) {
							break;
						}
						if(flag) {
							break;
						}
						flag=true;
						d*=-1;
						r-=x[front]-x[back];
						y=x[front];
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	//clock_t t2=clock();
	//cout<<(t2-t1)/1000000.0<<endl;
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

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
2 -1 100
*/
