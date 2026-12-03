#include<bits/stdc++.h>
using namespace std;

const int N=6e5+10,inf=0x7f7f7f7f;

long long a[N],x[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
//	char spc='C';
//	if(c==3||(10<=c&&c<=12))spc='B';
//	if(15<=c&&c<=17)spc='C';
	while(t--){
//		memset(a,0,sizeof(a));
//		memset(x,0,sizeof(x));
		long long n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
//		if(spc=='B'||spc=='C'){
//			memset(sum,0,sizeof(sum));
//			for(int i=1;i<=n;i++){
//				sum[i]=a[i]+sum[i-1];
////				cout<<sum[i]<<'\n';
//			}
//		}
//		if(spc=='C'){
//			for(int i=1;i<=n;i++)
//				lst[i]=max(lst[i-1],a[i]-sum[i]);
//		}
		x[0]=-inf,x[n+1]=inf;
		while(q--){
			long long b,y,r;cin>>b>>y>>r;
			int tl,tr;
			tl=lower_bound(x,x+n+2,y)-(x+1);
			tr=tl+1;
			int to=1;
			while(1){
//				cout<<b<<"b"<<y<<"y"<<r<<"r\n";
				if(a[tl]>b&&a[tr]>b)break;
//				if(spc=='B'&&b>=30){
//					if(to==1){
//						b+=sum[n]-sum[tr-1];
//					}else{
//						b+=sum[tl];
//					}
//					break;
//				}
//				if(spc=='C'){
//					b+=sum[lower_bound(lst+1,lst+n+1,b)-(lst+1)];
//					break;
//				}
				if(to==1){
					if(x[tr]-y>r){
						break;
					}else{
						r-=x[tr]-y;
						y=x[tr];
						if(b>=a[tr]){
							b+=a[tr];
							tr++;
						}else{
							to=-1;
						}
					}
				}else/*(to==-1)*/{
					if(y-x[tl]>r){
						break;
					}else{
						r-=y-x[tl];
						y=x[tl];
						if(b>=a[tl]){
							b+=a[tl];
							tl--;
						}else{
							to=1;
						}
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
