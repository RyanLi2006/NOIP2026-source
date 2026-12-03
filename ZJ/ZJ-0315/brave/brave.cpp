#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+1000 ;
int C,T,n,q,x[N],a[N],b,y,t;
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	cin>>C>>T;
	
	
	while(T--) {
		cin>>n>>q;
		for(int i=1; i<=n; i++)cin>>a[i];
		for(int i=1; i<=n; i++)cin>>x[i];

		while(q--) {

			cin>>b>>y>>t;

			if(y>x[n]) {
				cout<<b<<" ";
				continue;
			}

			int k=1,l=-1,r=-1;
			
			for(int i=1; i<=n; i++) {
				if(y<=x[i]) {
					l=i-1,r=i;
					break;
				}
			}
			
			if(l==-1){
				cout<<b<<" ";
				continue;
			}
			
			
//			cout<<l<<" "<<r<<"\n";
			t-=x[r]-y,y=x[r];
			if(t<0) {
				cout<<b<<" ";
				continue;
			}
//puts("1");//
			int flag=0;
			while(t>=0&&flag<5) {
//				cout<<y<<" "<<t<<" "<<b<<"\n";
				if(k==1) {
					if(r>n) {
						
						break;
					}
					t-=x[r]-y,y=x[r];
					if(t<0)break;
					if(a[r]<=b)b+=a[r],r++,flag=0;
					else k=-1,flag++;
				} else {
					if(l<=0) {
						
						break;
					}
					t-=y-x[l],y=x[l];
					if(t<0)break;
					if(a[l]<=b)b+=a[l],l--,flag=0;
					else k=1,flag++;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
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
*/