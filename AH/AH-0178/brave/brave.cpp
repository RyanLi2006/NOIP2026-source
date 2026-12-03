#include<iostream>
#include<cstring>
using namespace std;
const int N=5e5+1;
int c,t,n,q,y;
int x[N],m[N];
long long b,r,a[N];
bool vis[N],beat[N];
inline int find(int y){
	if(y<x[1])return 1;
	if(y>x[n])return n+1;
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]<y)l=mid+1;
		else r=mid;
	}
	return l;
}
void walk(int start,bool head){
	//cout<<"dao"<<start<<endl;
	if(vis[start]==1&&!beat[start]&&a[start]-a[start-1]-b==m[start])return;
	if(head==1){
		int to=start;
		while(to<=n&&(b>=a[to]-a[to-1]||beat[to]==1)){
			//cout<<"guo"<<to<<endl;cout<<"r="<<r<<endl;
			if(to<n)r-=x[to+1]-x[to];			
			//cout<<"r="<<r<<endl;
			if(!beat[to])b+=a[to]-a[to-1];
			//cout<<"r="<<r<<endl;
			beat[to]=1;
			if(r<0)return;
			to++;			
			vis[to]=1;
		}
		if(to==n+1)return;
		else{
			m[to]=a[to]-a[to-1]-b;
			walk(to-1,0);
		}
	}else{
		int to=start;
		while(to>=1&&(b>=a[to]-a[to-1]||beat[to]==1)){
			//cout<<"guo"<<to<<endl;
			if(to<n)r-=x[to]-x[to-1];
			if(r<0)return;
			if(!beat[to])b+=a[to]-a[to-1];
			beat[to]=1;
			to--;
			vis[to]=1;			
		}
		if(to==0)return;
		else{
			m[to]=a[to]-a[to-1]-b;
			walk(to+1,1);
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);a[i]+=a[i-1];
		}
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		for(int i=1;i<=q;i++){
			//cout<<"q="<<q<<endl;
			scanf("%lld%d%lld",&b,&y,&r);
			memset(vis,0,sizeof(vis));
			memset(beat,0,sizeof(beat));
			memset(m,-1,sizeof(m));
			int start=find(y);
			if(start<=n)r-=x[start]-y;
			if(!(start==n+1)&&r>=0){
				vis[start]=1;
				walk(start,1);
			}	
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
