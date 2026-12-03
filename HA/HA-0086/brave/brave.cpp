#include<bits/stdc++.h>
#define int long long
using namespace std;
struct task{
	int b,y,r,p;
	int ans1,ans2;
}tsk[500005];
int c,t;
int n,q;
int a[500005],x[500005];
int d[500005];
int pre[500005];
int pt=1,pt_=1;
bool cmp1(task x,task y){
	return x.b<y.b;
}
bool cmp2(task x,task y){
	return x.r<y.r;
}
bool cmp3(task x,task y){
	return x.p<y.p;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	x[0]=0;
	pre[0]=0;
//	if(c>=15&&c<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;++i){
				cin>>a[i];
			}
			for(int i=1;i<=n;++i){
				cin>>x[i];
			}
			for(int i=1;i<=n;++i){
				d[i]=a[i]-pre[i-1];
				pre[i]=pre[i-1]+a[i];
			}
			for(int i=1;i<=q;++i){
				cin>>tsk[i].b>>tsk[i].y>>tsk[i].r;
				tsk[i].r-=x[1]-tsk[i].y;
				tsk[i].p=i;
			}
			sort(tsk+1,tsk+n+1,cmp1);
			for(int i=1;i<=n;++i){
				while(pt<=q&&tsk[pt].b<d[i]){
					tsk[pt].ans1=i;
					++pt;
				}
			}
			while(pt<=q){
				tsk[pt].ans1=n;
				++pt;
			}
			sort(tsk+1,tsk+n+1,cmp2);
			for(int i=1;i<=n;++i){
				while(pt_<=q&&tsk[pt_].r<=x[i]-x[1]){
					tsk[pt_].ans2=i;
					++pt_;
				}
			}
			while(pt_<=q){
				tsk[pt_].ans2=n;
				++pt_;
			}
			sort(tsk+1,tsk+n+1,cmp3);
//			for(int i=1;i<=n;++i){
//				cout<<d[i]<<' ';
//			}
//			cout<<'\n';
//			for(int i=1;i<=n;++i){
//				cout<<pre[i]<<' ';
//			}
//			cout<<'\n';
//			for(int i=1;i<=q;++i){
//				cout<<tsk[i].ans1<<' ';
//			}
//			cout<<'\n';
//			for(int i=1;i<=n;++i){
//				cout<<tsk[i].r<<' ';
//			}
//			cout<<'\n';
			for(int i=1;i<=q;++i){
				cout<<tsk[i].b+pre[min(tsk[i].ans1,tsk[i].ans2)]<<' ';
			}
			cout<<'\n';
		}
//	}
	return 0;
}
/*
0 1
5 5
3 2 9 5 6
1 2 3 4 5
8 -3 6
1 0 6
2 0 6
3 0 6
5 0 6
*/
