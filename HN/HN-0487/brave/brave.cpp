#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
struct node{
	int v,id;
}a[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int cnt=0;
	while(t--){
		cnt++;
		int n,q;
		cin>>n>>q;
		//if(cnt==72)cout<<n<<" "<<q<<endl;
		for(int i=1;i<=n;i++){
			cin>>a[i].v;
			//if(cnt==72)cout<<a[i].v<<" ";
		}
		//if(cnt==72)cout<<endl;
		for(int i=1;i<=n;i++){
			cin>>a[i].id;
			//if(cnt==72)cout<<a[i].id<<" ";
		}
		//if(cnt==72)cout<<endl;
		while(q--){
			int b,y,tim;
			cin>>b>>y>>tim;
			//if(cnt==72)cout<<b<<" "<<y<<" "<<tim<<endl;
			int l=1,r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(a[mid].id<=y)l=mid+1;
				else r=mid-1;
			}
			int id=l;
			int L=id-1,R=id;
			bool flag=true,brea=false;
			bool change=true;
			while(!brea){
				//if(cnt==72)cout<<L<<" "<<R<<" "<<flag<<" "<<b<<" "<<y<<" "<<tim<<endl;
				if((flag&&R==n+1)||(!flag&&L==0))break;
				if(flag){
					bool turn=change;
					change=false;
					for(int i=R;i<=n;i++){
						if(tim<a[i].id-y){
							brea=true;
							break;
						}
						if(b>=a[i].v){
							change=true;
							b+=a[i].v;
							tim-=a[i].id-y;
							y=a[i].id;
							R++;
						}
						else{
							tim-=a[i].id-y;
							y=a[i].id;
							flag=false;
							if(!turn&&!change)brea=true;
							break;
						}
					}
				}
				else{
					bool turn=change;
					change=false;
					for(int i=L;i>=1;i--){
						if(tim<y-a[i].id){
							brea=true;
							break;
						}
						if(b>=a[i].v){
							change=true;
							b+=a[i].v;
							tim-=y-a[i].id;
							y=a[i].id;
							L--;
						}
						else{
							tim-=y-a[i].id;
							y=a[i].id;
							flag=true;
							if(!turn&&!change)brea=true;
							break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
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

6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
28 28 28 27 28 29
27 27 27 27 28 29

6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
4 4 4 4 4 6
6 7 7 8 8 6
*/
