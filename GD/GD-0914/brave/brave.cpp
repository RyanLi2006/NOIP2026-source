#include <bits/stdc++.h>
#define int long long
using namespace std;
struct Node{
	int x,r,id;
}a[1000006];
int c,T,t[500005],stk[500005],head=0,sum[500005],ans[500005];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while (T--){
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i].r;
		}
		for (int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].id=0;
		}
		sort(a+1,a+n+1,cmp);
		for (int i=1;i<=q;i++){
			cin>>a[n+i].r>>a[n+i].x>>t[i];
			a[n+i].id=i;
			if (a[n+i].x<a[1].x){
				int ans=a[n+i].r;
				for (int j=1;j<=n;j++){
					if (a[j].x>a[n+i].x+t[i]){
						break;
					}
					if (a[j].r<=ans){
						ans+=a[n+i].r;
					}
				}
				cout<<ans<<" ";	
			}
		}
		cout<<endl;
	}
		//sort(a+1,a+n+q+1,cmp);
		//for (int i=1;i<=n+q;i++){
		//	sum[i]=sum[i-1]+(a[i].r)*(a[i].id==0);
		//}
		//for (int i=1;i<=n+q;i++){
		//	if (a[i].id==0){
		//		continue;
		//	}
		//	int L=i;
		//	while (L--){
		//		if (a[L].id!=0){
		//			continue;
		//		}	
		//		if (a[L].r>a[i].r){break;}
		//	}
		//	int R=i;
		//	while (R++ && R<=n+q){
		//		if (a[R].id!=0){
		//			continue;
		//		}	
		//		if (a[R].r>a[i].r){break;}
		//	}
//
//		}
	//}
} 

