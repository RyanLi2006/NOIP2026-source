#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e8+10;
int c,T;
struct node{
	int val;
	bool flag;
};
node v[N];
int a[1000000];
int s[1000000];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,q;
		int begin,end;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			int u;
			cin>>u;
			s[i]=u;
			if(i==1){
				begin=u;
			}
			if(i==n){
				end=u;
			}
		}
		while(q--){
			for(int i=1;i<=n;i++){
				int u=s[i];
				v[u].flag=1;
				v[u].val=a[i];
			}
			int b,y,r;
			cin>>b>>y>>r;
			bool flagx=0;
			for(int i=1;i<=r;i++){
				if(v[y+i].flag==1){
					flagx=1;
					break;
				}
			}
			if(flagx==0){
				cout<<b<<" ";
				break;
			}
			if(y>end){
				cout<<b<<" ";
				continue;
			}
			int numl=0;
			int numr=0;
			for(int i=1;i<=n;i++){
				if(s[i]<y){
					numl++;
				}
				else if(s[i]>y){
					numr++;
				}
			}
			int sign=1;
			while(r){
				if(sign==1&&numr==0){
					cout<<b<<" ";
					break;
				}
				if(sign==-1&&numl==0){
					cout<<b<<" ";
					break;
				}
				for(int i=1;i<=r;i++){
					if(v[y+sign*i].flag==1&&b>=v[y+sign*i].val){
						if(sign==1){
							numr--;
						}
						if(sign==-1){
							numl--;
						}
						y+=sign*i;
						b+=v[y].val;
						r=r-i;
						v[y].flag=0;
						break;
					}
					if(v[y+i].flag==1&&b<v[y+i].val){
						y+=sign*i;
						sign=-1;
						r=r-i;
						break;
					}
				}
				if(r<=0){
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
