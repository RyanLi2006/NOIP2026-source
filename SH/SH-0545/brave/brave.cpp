//maybe 16 pts
#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long a[500005],x[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			bool notuse[500005]={0};
			long long b,y,r,pos=-1;
			cin>>b>>y>>r;
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					long long dis=x[i]-y;
					if(dis<=r){
						y+=dis;
						r-=dis;
						if(a[i]>b)break;
						b+=a[i];
					}
					else break;
				}
				cout<<b<<' ';
				continue;
			}
			int le=1,ri=n,mid;
			while(le<=ri){
				mid=(le+ri)>>1;
				if(x[mid]<y)le=mid+1;
				else{
					pos=mid;
					ri=mid-1;
				}
			}
			if(pos==-1){
				if(y>x[n]){
					cout<<b<<" ";
					continue;
				}
			}
			bool fx=1;
			while(1){
				if(fx){
					int lpos=pos-1;
					while(pos<=n&&notuse[pos])pos++;
					while(lpos>=1&&notuse[lpos])lpos--;
					if(pos>=n+1||x[pos]<y){
						break;
					}
					if(lpos>=1&&x[lpos]<=y&&a[lpos]>b&&a[pos]>b){
						break;
					}
					long long dis=x[pos]-y;
					if(dis<=r){
						y+=dis;
						r-=dis;
						if(b>=a[pos]){
							b+=a[pos];
							notuse[pos]=1;
						}
						else{
							fx=!fx;
							pos--;
						}
					}
					else{
						break;
					}
				}
				else{
					while(pos>=1&&notuse[pos])pos--;
					if(pos<=0||x[pos]>y){
						break;
					}
					long long dis=y-x[pos];
					if(dis<=r){
						y-=dis;
						r-=dis;
						if(b>=a[pos]){
							b+=a[pos];
							notuse[pos]=1;
						}
						else{
							fx=!fx;
							pos++;
						}
					}
					else{
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
