#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
const int N=5e5+10,mod=1e9+7;
pii X[N];
int B[N],Y[N],R[N];
int cf[N],sum[N],mac[N];
int key[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>X[i].second;
		for(int i=1;i<=n;i++)
			cin>>X[i].first;
		for(int i=1;i<=q;i++)
			cin>>B[i]>>Y[i]>>R[i];
		// if(c<=14){//
			for(int i=1;i<=q;i++){
				int b=B[i],y=Y[i],r=R[i];
				bool to=1,tag=0;
				int tr=lower_bound(X+1,X+n+1,(pii){y,0})-X;
				int tl=tr-1;
				while(r>0){
					if(to){
						if(tr>n)break;
						int x=X[tr].first,atk=X[tr].second;
						if(x-y<=r){
							r-=x-y;
							y=x;
							if(b>=atk){
								b+=atk;
								// cerr<<'a'<<atk<<" "<<x<<" "<<r<<endl;
								tr++;
								tag=0;
							}
							else{
								if(y-Y[i]<r){
								// cerr<<'b'<<atk<<" "<<x<<" "<<r<<endl;
									to=0;
									r-=y-Y[i];
									y=Y[i];
									if(tag)break;
									tag=1;
								}
								else break;
							}
						}
						else break;
					}
					else{
						if(tl<1)break;
						int x=X[tl].first,atk=X[tl].second;
						if(y-x<=r){
							r-=y-x;
							y=x;
							if(b>=atk){
								b+=atk;
								// cerr<<'c'<<atk<<" "<<x<<" "<<r<<endl;
								tl--;
								tag=0;
							}
							else{
								if(Y[i]-y<r){
								// cerr<<'d'<<atk<<" "<<x<<" "<<r<<endl;
									to=1;
									r-=Y[i]-y;
									y=Y[i];
									if(tag)break;
									tag=1;
								}
								else break;
							}
						}
						else break;
					}
				}
				cout<<b<<" ";
			}
		// }
		// else if(c<=17){
		// 	// puts("yes");
		// 	sum[0]=0;
		// 	mac[0]=0;
		// 	for(int i=1;i<=n;i++){
		// 		cf[i]=X[i].second-sum[i-1];
		// 		mac[i]=max(mac[i-1],cf[i]);
		// 		sum[i]=sum[i-1]+X[i].second;
		// 		// cout<<sum[i-1]<<"sum";
		// 	}
		// 	for(int i=1;i<=q;i++){
		// 		int b=B[i],y=Y[i],r=R[i];
		// 		int i1=lower_bound(mac+1,mac+n+1,b)-mac,i2=lower_bound(X+1,X+n+1,(pii){y+r,0})-X;
		// 		if(i1==-1)i1=n;
		// 		if(i2==-1)i2=n;
		// 		if(X[i2].first>y+r)i2--;
		// 		if(cf[i1]>b)i1--;
		// 		// cout<<y<<" "<<r<<" "<<X[i2].first<<endl;
		// 		int ip=min(i1,i2);
		// 		cout<<b+sum[ip]<<" ";
		// 	}
		// }
		// else{
		// 	;
		// }
		puts("");
	}
	return 0;
}