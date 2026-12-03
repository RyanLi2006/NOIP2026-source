#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;

bool vi[N];
long long c,t,n,q,a[N],x[N],b,y,qr[N];
long long r;
int fnd(int y){
	int l=1,r=n,mid;
	while(l<=r){
//		cout<<mid<<' '<<x[mid]<<endl;
		mid=l+r>>1;
//		cout<<mid<<endl;
		if(x[mid]>y){
			r=mid;
		}
		if(x[mid]<y){
			l=mid;
		}
		if(x[mid]<y&&x[mid+1]>y){
			return mid;
		}
		if(y<x[1]){
			return 0;
		}
		if(y>x[n]){
			return n;
		}
	}
	return mid;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		for(int i=1;i<=n;i++) scanf("%d",&x[i]);
		while(q--){
			memset(vi,0,sizeof vi);
			scanf("%d%d%lld",&b,&y,&r);
			long long st=fnd(y);//起点
			long long step=x[st+1]-y;
			int head=1;
			bool fl=true,fr=true;
			for(long long i=st+1;i<=n&&i>=1&&step<=r;){
//				cout<<b<<endl;
//				cout<<step<<' '<<b<<' '<<i<<' '<<x[i]<<'\n';
				if(vi[i]){
					step+=abs(x[i+head]-x[i]);
					i+=head;
//					cout<<1<<endl;
				}//直接走过去 
				else if(b>=a[i]){
					b+=a[i];
					vi[i]=true;
					step+=abs(x[i+head]-x[i]);
					i+=head;//走过去 
					if(head==1) fr=true;
					if(head==-1) fl=true;
//					cout<<2<<endl;
				}
				else if(b<a[i]){
					if(head==1) fr=false;
					if(head==-1) fl=false;
					head=(0-head);//转向 
					step+=abs(x[i+head]-x[i]);
					i+=head;
//					cout<<3<<endl;
				}
				if(!fl&&!fr) break;
			}
			printf("%d ",b);
		}
		printf("\n");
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
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
