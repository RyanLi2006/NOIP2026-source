#include<bits/stdc++.h>
using namespace std;
const int M=5e5+10;
int a[M],c,d,t,x[M],y,n,p;
long long r,b;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
//		cout<<"jinlaile";
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(p--){
//			cout<<"###";
			int tag=0;
			cin>>b>>y>>r;
			int q,l=0;
			if(y>=x[1]&&y<=x[n]) q=lower_bound(x+1,x+1+n,y)-x;
			if(y<x[1]){
				q=1;
				l=-1;
			}
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
//			cout<<"$"<<q<<endl;
			if(l!=-1) l=q-1;
			int flag=1;
			if(l==-1){
				while(r--){
					y++;
					if(y==x[q]){
						if(b>=a[q]){
							b+=a[q];
							q++;
						}
						else{
							flag=0;
							cout<<b<<" ";
							break;
						}
					}
				}
				if(flag) cout<<b<<" ";
				continue;
			}
			while(r--){
				//0 right 1 left
				if(b<a[q]&&b<a[l]){
//					cout<<"######";
					cout<<b<<" ";
					flag=0;
						break;
				}
				if(tag==0){
					y++;
					if(y<x[q]) continue;
					if(b>=a[q]){
						b+=a[q];
						q++;
						if(q>n){
							cout<<b<<" ";
							flag=0;
							break;
						}
					}
					else{
						tag=1;
					}
				}
				else if(tag==1){
					y--;
					if(y>x[l]) continue;
					if(b>=a[l]){
						b+=a[l];
						l--;
						if(l==0){
							flag=0;
							cout<<b<<" ";
							break;
						}
					}
					else{
						tag=0;
					}
				}

			}
			if(flag) cout<<b<<" ";
		}
		cout<<endl;
		memset(x,0,sizeof(x));
		memset(a,0,sizeof(a));
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
