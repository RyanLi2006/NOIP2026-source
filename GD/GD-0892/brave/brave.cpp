#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;

int c,t,n,q,b,y,dir;
int lmonster,rmonster;
long long r;
int a[N],x[N];

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int j=1;j<=q;j++){
			cin>>b>>y>>r;
			rmonster=lower_bound(x+1,x+n,y)-x;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			lmonster=rmonster-1;
			dir=1;
			while(r>0){
				if(dir==1){
					if(rmonster>n)break;
					if(x[rmonster]-y>r)break;
					if(b>=a[rmonster]){
						b+=a[rmonster];
						r-=(x[rmonster]-y);
						y=x[rmonster];
						rmonster+=1;
					}
					else{
						r-=(x[rmonster]-y);
						dir=-1;
					}
				}
				else{
					if(lmonster<1)break;
					if(y-x[lmonster]>r)break;
					if(b>=a[lmonster]){
						b+=a[lmonster];
						r-=(y-x[lmonster]);
						y=x[lmonster];
						lmonster-=1;
					}
					else{
						r-=(y-x[lmonster]);
						dir=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
