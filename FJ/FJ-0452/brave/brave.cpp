#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500010],aa[500010],sum[500010];
int x[500010];
int b,y;
long long r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			aa[i]=a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				aa[i]=a[i];
			}
			if(y<x[1]){
				int lt=1,rt=n;
				while(lt<rt){
					int mid=lt+(rt-lt)/2;
					if(x[mid]-y>r or sum[mid-1]+b<sum[mid]){
						rt=mid;
					}else{
						lt=mid+1;
					}
				}
				cout<<b+sum[rt-1]<<" ";
				continue;
			}
			int flag=1;//zheng
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int lt=1,rt=n;
			while(lt<rt){
				int mid=lt+(rt-lt)/2;
				if(x[mid]>y){
					rt=mid;
				}else{
					lt=mid+1;
				}
			}
			int id=rt;
			//cout<<id<<" "<<x[id]<<endl;
			if(b<a[id] and b<a[id-1]){
				cout<<b<<" ";
				continue;
			}
			if(b<aa[id]){
				flag=-flag;
				r-=2*abs(y-x[id]);
				id--;
			}
			while(r>=abs(y-x[id]) and b>=aa[id] and id<=n){
				//cout<<aa[id]<<endl;
				b+=aa[id];
				r-=abs(y-x[id]);
				y=x[id];
				aa[id]=0;
				int tt=id;
				id+=flag;
				if(b<aa[id]){
					flag=-flag;
					r-=2*abs(y-x[id]);
					y=x[tt];
				}
				//cout<<"攻击力:"<<b<<" 坐标:"<<x[id]<<" 转向:"<<flag<<endl;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
