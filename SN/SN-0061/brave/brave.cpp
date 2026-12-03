#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=514514;
int c,t;
int n,q;
int a[N],x[N];
int v[N];
int tim;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int p=0;
			tim++;
			for(int j=1<<30;j;j>>=1){
				if(p+j<=n&&x[p+j]<y)p+=j;
			}
			p++;
//			cout<<p<<'\n';
			if(p>n){
				cout<<b<<" ";
				continue;
			}
			int dir=1;
			int ct=0;
			while(r){
				r-=abs(x[p]-y);
//				cout<<"#"<<dir<<" "<<p<<" "<<y<<" "<<tim<<" "<<v[p]<<'\n';
				if(r>=0){
					if(b>=a[p]){
						b+=a[p];
						y=x[p];
						v[p]=tim;
						ct=0;
							p+=dir;
							while(p>=1&&p<=n&&v[p]==tim)p+=dir;
					}else{
						ct++;
						dir=-dir;
							p+=dir;
							while(p>=1&&p<=n&&v[p]==tim)p+=dir;
					}
				}else{
					break;
				}
				if(ct>=2)break;
				if(p>n||p<1)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
