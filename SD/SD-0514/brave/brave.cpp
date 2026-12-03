#include<iostream>
#include<cstdio>
#include<vector>
//#include<algorithm>
using namespace std;
long long c,t,n,q;
//bool f[500005];
vector<long long> a,x;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave7.in","r",stdin);
//	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		a.clear();
		x.clear();
		cin>>n>>q;
		long long a1,x1;
		a.push_back(0);
		x.push_back(0);
		for(int i=1;i<=n;i++)cin>>a1,a.push_back(a1);
		for(int i=1;i<=n;i++)cin>>x1,x.push_back(x1);
		for(int i=1;i<=q;i++){
			int fx=1;
//			for(int i=1;i<=n;i++)f[i]=0;
			long long b,y,r,xx=0;
			cin>>b>>y>>r;
//			for(int j=1;j<=n;j++)if(x[j]>y){
//				xx=j;
//				break;
//			}
			xx=lower_bound(x.begin()+1,x.end()+1,y)-x.begin();
			if(xx==n+1){
				cout<<b<<" ";
//				cout<<"ok";
				continue;
			}
//			while(((fx==1&&xx<=n)||(fx==-1&&xx>0))&&r>0){
//				r-=(x[xx]-y)*fx;
//				y=x[xx];
//				if(r<=0)break;
//				if(f[xx])xx+=fx;
//				else if(b>=a[xx]){
//					f[xx]=1;
//					b+=a[xx];
//					xx+=fx;
//				}
//				else{
//					fx=-1;
//					x--;
//				}
//			}
			
			long long ll=xx-1,rr=xx;
//				cout<<(x[rr]-y)<<endl;
			while(((fx==-1&&ll>0)||(fx==1&&rr<=n))&&r>0){
				if(ll>0&&rr<=n)if(b<a[ll]&&b<a[rr]){
//					cout<<"ok";
					break;
				}
				if(fx==1){
					r-=(x[rr]-y);
					if(r<0){
//						cout<<"ok";
						break;
					}
					y=x[rr];
					if(b>=a[rr])b+=a[rr],rr++;
					else fx=-1;
				}
				else{
					r-=(y-x[ll]);
					if(r<0){
//						cout<<"ok";
						break;
					}
					y=x[ll];
					if(b>=a[ll])b+=a[ll],ll--;
					else fx=1;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
