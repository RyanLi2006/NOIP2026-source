#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int n,q;
int a[N];
int c[N];
//int sum[N];
int x[N];
int b,cur,r;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>n>>q;
		int sum=0;
		for(int i=1;i<=n;i++) cin>>c[i],sum+=c[i];
		for(int i=1;i<=n;i++) cin>>x[i];
//		for(int i=1;i<=n;i++) x[i]+=787094102;//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!记得删 
		while(q--){
			cin>>b>>cur>>r;
//			cur+=787094102;//!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!记得删 
			int p=1,prep=1;
			int cnt=0;
			int ccnt=0;
			if(n>=5e4){
//				int lt=cur,rt=cur;
//				int p=1,prep=1;
//				while(r>=0){
//					if(p==1){
//						while(1){
//							int t=upper_bound(x+1,x+1+n,cur)-x;
//							if(a[t]<=b){
//								if(r-)
//								rt=a[t];
//								r-=a[t]-cur;
//								cur=a[t];
//								b+=a[t];
//							}
//							else{
//								p=-1;
//								cur=lt;
//								break;
//							}
//						}
//					}
//				}
				cout<<sum+b<<' ';
				continue;
			}
			for(int i=1;i<=n;i++) a[i]=c[i];
//			int lst1=lower_bound(x+1,x+1+n,cur)-x-1,lst2=-1;
			while(r>=0){
				if(cnt>=2) break;
				if(ccnt>=n) break;
//				cout<<"cur&b&lst&p:"<<cur<<' '<<b<<' '<<lstl<<' '<<lstr<<' '<<p<<' '<<prep<<endl;
//				for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//				cout<<endl;
//				for(int i=1;i<=n;i++) cout<<x[i]<<' ';
//				cout<<endl;
				if(p==1){
					int t=upper_bound(x+1,x+1+n,cur)-x;
//					if(n>=5e4&&prep==-1&&lst2!=-1) t=lst2;
					if(t>n) break;
					if(x[t]-cur>r) break;
					if(b>=a[t]){
						cnt=0;
						ccnt++;
						r-=x[t]-cur;
						b+=a[t];
						cur=x[t];
						a[t]=0;
					}
					else{
						cnt++;
						p=-1;
						prep=1;
						r-=x[t]-cur;
						cur=x[t];
//						lst2=lst1;
//						lst1=t;
					}
				}
				else{
					int t=lower_bound(x+1,x+1+n,cur)-x-1;
//					if(n>=5e4&&prep==1&&lst2!=-1) t=lst2;
					if(t<=0) break;
					if(cur-x[t]>r) break;
					if(b>=a[t]){
						cnt=0;
						ccnt++;
						r-=cur-x[t];
						b+=a[t];
						cur=x[t];
						a[t]=0;
					} 
					else{
						cnt++;
						p=1;
						prep=-1;
						r-=cur-x[t];
						cur=x[t];
//						lst2=lst1;
//						lst1=t;
					}
				}
			}
//			cout<<"ans:"<<b<<endl;//！！！！！！！！！！！！！！！！！！！！！！！！删 
			cout<<b<<" ";
		}
		cout<<endl;
	} 
	return 0;
}
/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
*/
/*
29 29 29 29 28 28
*/
