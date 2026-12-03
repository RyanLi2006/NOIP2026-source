#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+10;
long long c,t,n,q,b,y,sc,a[N],x[N];
void Main(){
//	cin>>n>>q;
	scanf("%lld%lld",&n,&q);
	for(long long i=1;i<=n;i++){
//		cin>>a[i];
		scanf("%lld",&a[i]);
	}
	for(long long i=1;i<=n;i++){
//		cin>>x[i];
		scanf("%lld",&x[i]);
	}
	while(q--){
//		cin>>b>>y>>sc;
		scanf("%lld%lld%lld",&b,&y,&sc);
		if(y<x[1]){
			for(long long i=1;i<=n;i++){
				long long U=x[i]-y;
				if(sc-U<0){
					break;
				}
				sc-=U;
				y=x[i];
				if(b>=a[i]){
					b+=a[i];
				}
				else{
					break;
				}
			}
//			cout<<b<<" ";
			printf("%lld ",b);
			continue;
		}
		else if(y>x[n]){
//			cout<<b<<" ";
			printf("%lld ",b);
			continue;
		}
		long long l=1,r=1;
		for(long long i=1;i<=n;i++){
			if(x[i]<=y){
				l=i,r=i+1;
			}
			else{
				break;
			}
		}
		long long op=1,cnt=0;
		while(sc){
			if(op==1){
				if(r==n+1){
					break;
				}
				long long U=x[r]-y;
				if(sc-U<0){
					break;
				}
				sc-=U;
				y=x[r];
				if(b>=a[r]){
					b+=a[r];
					r++;
					cnt=0;
				}
				else{
					op=-1;
					cnt++;
					if(cnt==2){
						break;
					}
				}
			}
			else{
				if(l==0){
					break;
				}
				long long U=y-x[l];
				if(sc-U<0){
					break;
				}
				sc-=U;
				y=x[l];
				if(b>=a[l]){
					b+=a[l];
					l--;
					cnt=0;
				}
				else{
					op=1;
					cnt++;
					if(cnt==2){
						break;
					}
				}
			}
		}
//		cout<<b<<" ";
		printf("%lld ",b);
	}
//	cout<<"\n";
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cin>>c>>t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		Main();
	}
	return 0;
}