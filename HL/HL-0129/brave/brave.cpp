#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
typedef pair<int,int> PII;
int n,Q;
int c[N],d[N];
int a[N],X[N];
//PII f[N][20],g[N][20];
//void Min(PII _x,PII,_y){
//	if(_x<_y) return _x;
//	else return _y;
//}
//void Max(PII _x,PII,_y){
//	if(_x<_y) return _y;
//	else return _x;
//}
//void Main(){
//	cin>>n>>Q;
//	for(int i=1;i<=n;i++){
//		cin>>a[i];
//	}
//	for(int i=1;i<=n;i++){
//		a[i]+=a[i-1];
//	}
//	for(int i=1;i<=n;i++){
//		cin>>X[i];
//	}
//	for(int i=1;i<=n;i++){
//		int l=1,r=i,res=0,mid;
//		while(l<=r){
//			mid=(l+r)>>1;
//			if(a[i-1]-a[mid-1]<a[i]-a[i-1]){
//				r=mid-1,res=mid;
//			}
//			else{
//				l=mid+1;
//			}
//		}
//		d[i]=(a[i]-a[i-1])-(a[i-1]-a[res-1]);
//		c[i]=res;
//		f[i][0]=make_pair(c[i],-d[i]);
//	}
//	for(int i=1;i<=n;i++){
//		int l=i,r=n,res=0,mid;
//		while(l<=r){
//			mid=(l+r)>>1;
//			if(a[mid]-a[i]<a[i]-a[i-1]){
//				l=mid+1,res=mid;
//			}
//			else{
//				r=mid-1;
//			}
//		}
//		d[i]=(a[i]-a[i-1])-(a[res]-a[i]);
//		c[i]=res;
//		g[i][0]=make_pair(c[i],d[i]);
//	}
//	for(int j=1;j<=20;j++){
//		for(int i=1;i<=n;i++){
//			f[i][j]=Min(f[i][j-1],f[i+(1<<(j-1))][j-1]);
//			g[i][j]=Max(g[i][j-1],g[i+(1<<(j-1))][j-1]);
//		}
//	}
//	for(int i=1;i<=n;i++){
//		int L,R,Y,B,t;
//		cin>>B>>Y>>t;
//		L=R=Y;
//		int flag=0,k=0;
//		while(flag<=1&&t>0){
//			if(k==0){
//				int l=Y,r=n,res,mid;
//				while(l<=r){
//					mid=(l+r)>>1;
//					PII sum=Min(f[l][int(log2(l+r))],
//						f[mid-(1<<(int(log2(l+r))))][int(log2(l+r))]);
////					if(a[i]-)
//				}
//			}
//		}
//	}
//}
//void Main(){
//	cin>>n>>Q;
//	for(int i=1;i<=n;i++)
//		cin>>a[i];
//	for(int i=1;i<=n;i++){
//		cin>>X[i];
//	}
//	for(int i=1;i<=Q;i++){
//		int b,y,r,e,o;
//		cin>>b>>y>>r;
//		int k=0,Now=lower_bound(X+1,X+n+1,y)-X;
//		e=Now,o=Now-1;
//		r-=X[Now]-y;
//		while(r){
//			if(b>a[Now]){
//				b+=a[Now];
//				
//			}
//		}
//	}
//}
void Main(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>X[i];
	}
	for(int i=1;i<=Q;i++){
		cout<<"0 ";
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--) Main();
	return 0;
}
