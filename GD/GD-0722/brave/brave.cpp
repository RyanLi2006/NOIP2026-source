#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
int ccc,T,n,q,tt;
ll a[N],x[N],suma[N],sumx[N],qu[N],ni[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>ccc>>T;
	while(T--){//¶à²âÇå¿Õ 
		cin>>n>>q,tt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i],suma[i]=suma[i-1]+a[i];
			if(!tt||a[i]-suma[i-1]>qu[tt]) qu[++tt]=a[i]-suma[i-1],ni[tt]=i;
		}
		for(int i=1;i<=n;i++) cin>>x[i],sumx[i]=x[i]-x[1];
		while(q--){
			int y;
			ll b,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int id=lower_bound(x+1,x+1+n,y)-x;
			if(r<x[id]-y){
				cout<<b<<" ";
				continue;
			}
			if(ccc==1||ccc==2||ccc==4||ccc==5||ccc==6){
				int v[2005];
				memset(v,0,sizeof v);
				int d=1;
				r-=x[id]-y,d=(a[id]>b?-d:d),v[id]=(a[id]>b?0:1),b+=(a[id]>b?0:a[id]);
				while(r){
					if((id==1&&d==-1)||(id==n&&d==1)) break;
					if(r<abs(x[id]-x[id+d])) break;
					r-=abs(x[id]-x[id+d]),id+=d;
					if(!v[id]) d=(a[id]>b?-d:d),v[id]=(a[id]>b?0:1),b+=(a[id]>b?0:a[id]);
				}
				cout<<b<<" ";
				continue;
			}
			if(ccc>=15&&ccc<=17){
				int x1=upper_bound(sumx+1,sumx+1+n,r-x[1]+y)-sumx,x2=upper_bound(qu+1,qu+1+tt,b)-qu;
				if(x2>tt) x2=INT_MAX;
				else x2=ni[x2];
				if(x1>n) x1=INT_MAX;
				cout<<b+suma[((min(x1-1,x2-1)==INT_MAX-1)?n:min(x1-1,x2-1))]<<" ";
				continue;
			}
		}
		cout<<"\n";
	}
	return 0;
}
