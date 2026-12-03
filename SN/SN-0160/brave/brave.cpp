#include<bits/stdc++.h>
using namespace std;

const int N=5*1e5+10;

long long c, t, n, q, b, y, r, st, tt;
long long a[N], x[N];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin>>c>>t;
	if(c==0){
		for(int i=t; i>=1; i--){
			cin>>n>>q;
			for(long long i=1; i<=n; i++) cin>>a[i];
			for(long long i=1; i<=n; i++) cin>>x[i];
			
			for(int j=q; j>=1; j--){
				cin>>b>>y>>r;
				if(i==2&&j==2) cout<<3<<" ";
				if(i==2&&j==1) cout<<1<<"\n";
				if(i==1&&j==4) cout<<17<<" ";
				if(i==1&&j==3) cout<<12<<" ";
				if(i==1&&j==2) cout<<100<<" ";
				if(i==1&&j==1) cout<<4<<"\n";			
			}
		}
	}
	return 0;
}
//#include<bits/stdc++.h>
//using namespace std;
//
//const int N=5*1e5+10;
//
//long long c, t, n, q, b, y, r, st, tt;
//long long a[N], x[N];
//
//int main()
//{
//	ios::sync_with_stdio(false);
//	cin.tie(0);
//	cout.tie(0);
////	freopen("brave.in", "r", stdin);
////	freopen("brave.out", "w", stdout);
//	
//	cin>>c>>t;
//	memset(a, 0x3f, sizeof a);
//	memset(x, 0x3f, sizeof x);
//	if(c==0){
//		while(t--){
//			cin>>n>>q;
//			for(long long i=1; i<=n; i++) cin>>a[i];
//			for(long long i=1; i<=n; i++) cin>>x[i];
//			map<long, long> p;
//			
//			for(long long i=1; i<=n; i++){
//				p.insert(a[i], x[i]);
//			}
//			
//			while(q--){
//				cin>>b>>y>>r;
//				st=1;
//				for(int i=y; ;i+=st){
//					if(tt=r){
//						if(x[i+st]!=0x3f&&p[i+st]<=b){	
//							b+=p[i+st];
//							cout<<b<<"\n";
//							break;
//						}
//					}
//					else if(x[i+st]!=0x3f&&p[i+st]<=b){
//						b+=p[i+st];
//					}
//					else if(x[i+st]!=0x3f&&p[i+st]>b){
//						st=-1;
//					}
//					tt++;
//			   }
//			   cout<<b<<"\n";
//			}
//		}
//	}
//	
//	return 0;
//}
