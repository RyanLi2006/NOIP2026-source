#include<bits/stdc++.h>
using namespace std;
long long x[500009];
long long y[500009];
long long d1[500009];
long long d2[500009];
long long ab(long long s1){
	return max(s1,-s1);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long nn = 0;
	long long mm = 0;
	scanf("%lld %lld",&nn,&mm);
//	cin>>nn>>mm;
	if(nn==15||nn==16||nn==17){
		for(long long ff = 1;ff<=mm;ff++){
			long long n = 0;
			long long m = 0;
//			cin>>n>>m;
			scanf("%lld %lld",&n,&m);
			for(long long f = 1;f<=n;f++){
				scanf("%lld",&x[f]);
//				cin>>x[f];
			}
			for(long long f = 1;f<=n;f++){
				scanf("%lld",&y[f]);
//				cin>>y[f];
			}
			for(long long f = 0;f<=n+1;f++){
				d1[f]=0;
				d2[f]=0;
			}
			for(long long f = 1;f<=n;f++){
				d1[f]=d1[f-1]+x[f];
			}
			for(long long f = 1;f<=n;f++){
				d2[f]=max(d2[f-1],x[f]-d1[f-1]);
			}
			for(long long f = 1;f<=m;f++){
				long long o1 = 0;
				long long o2 = 0;
				long long o3 = 0;
				cin>>o1>>o2>>o3;
				if(o1<x[1]||ab(o2-y[1])>o3){
					printf("%lld ",o1);
//					cout<<o1<<" ";
					continue;
				}
				long long p = 1;
				long long q = n;
				while(p!=q){
					long long o_mid = (p+q-1)/2+1;
					if(o1>=d2[o_mid]&&o3>=ab(o2-y[o_mid])){
						p=o_mid;
					}else{
						q=o_mid-1;
					}
				}
				printf("%lld ",o1+d1[p]);
//				cout<<o1+d1[p]<<" ";
			}
			printf("\n");
//			cout<<endl;
		}
		return 0;
	}
	for(long long ff = 1;ff<=mm;ff++){
		long long n = 0;
		long long m = 0;
		scanf("%lld %lld",&n,&m);
//		cin>>n>>m;
		for(long long f = 1;f<=n;f++){
			scanf("%lld",&x[f]);
//			cin>>x[f];
		}
		for(long long f = 1;f<=n;f++){
			scanf("%lld",&y[f]);
//			cin>>y[f];
		}
		for(long long f1 = 1;f1<=m;f1++){
			long long o1 = 0;
			long long o2 = 0;
			long long o3 = 0;
			scanf("%lld %lld %lld",&o1,&o2,&o3);
//			cin>>o1>>o2>>o3;
			long long p = -1;
			long long q = -1;
			for(long long f2 = 1;f2<=n-1;f2++){
				if(y[f2]<o2&&y[f2+1]>o2){
					p=f2;
					q=f2+1;
					break;
				}
			}
			if(p==-1){
				if(o2<y[1]){
					p=0;
					q=1;
				}else if(o2>y[n]){
					printf("%lld ",o1);
//					cout<<o1<<" ";
					continue;
				}
			}
//			if(o2<y[1]){
//				p=0;
//				q=1;
//			}else if(o2>y[n]){
//				printf("%lld ",o1);
//				continue;
//			}else{
//				p=2;
//				q=n;
//				while(p!=q){
//					long long o_mid = (p+q)/2;
//					if(y[o_mid]>o2){
//						q=o_mid;
//					}else{
//						p=o_mid+1;
//					}
//				}
//			}
//			p--;
			long long t = 0;
			bool turn = 0;
			while(1){
				if(p>=1&&q<=n){
					if(x[p]>o1&&x[q]>o1){
						break;
					}
				}
				if(turn==0){
					if(q==n+1){
						break;
					}
					if(t+ab(o2-y[q])>o3){
						break;
					}
					t+=ab(o2-y[q]);
					o2=y[q];
					if(o1>=x[q]){
						o1+=x[q];
						q++;
					}else{
						turn=1;
					}
				}else{
					if(p==0){
						break;
					}
					if(t+ab(o2-y[p])>o3){
						break;
					}
					t+=ab(o2-y[p]);
					o2=y[p];
					if(o1>=x[p]){
						o1+=x[p];
						p--;
					}else{
						turn=0;
					}
				}
			}
			printf("%lld ",o1);
//			cout<<o1<<" ";
		}
		printf("\n");
//		cout<<endl;
	}
	return 0;
}
