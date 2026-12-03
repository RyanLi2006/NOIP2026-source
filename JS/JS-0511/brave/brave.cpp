#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int c,t,n,f,con;
ll q,a[N],x[N],b,y,r,pos,neg,l;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			f=1;
			cin>>b>>y>>r;
			pos=1;
			neg=0;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			for(int i=1;i<=n;i++){
				if(y<x[i]){
					pos=i;
					neg=pos-1;
					break;
				}
			} 
			con=0;
			while(r>=0){
				if(f==1){
					r-=x[pos]-y;
					y=x[pos];
					if(b>=a[pos]){
						if(r>=0)b+=a[pos];
						if(pos==n)break;
						pos++;
						con=0;
					}
					else{
						if(con||neg==0)break;
						f=-1;
						con++;
					}
				}
				else{
					r-=y-x[neg];
					y=x[neg];
					if(b>=a[neg]){
						if(r>=0)b+=a[neg];
						if(neg==1)break;
						neg--;
						con=0;
					}
					else{
						if(con)break;
						f=1;
						con++;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
