#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long c,n,x[N],a[N],b,y,r,q,pos,T,d,last[3];
bool vis[N];
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}for(int i=1;i<=n;i++){
		cin>>x[i];
	}for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		d=1;
		pos=lower_bound(x+1,x+n+1,y)-x-1;
//		cout<<pos<<'\n';
		for(int i=1;i<=n;i++)vis[i]=0;
		while(r>0){
			last[2]=last[1];
			last[1]=d;
			pos+=d;
			while(pos<=n&&pos>0&&vis[pos])pos+=d;
			if(pos<=0||pos>n)break;
			if(abs(y-x[pos])<=r){
				r-=abs(y-x[pos]);
				y=x[pos];
				if(a[pos]<=b){
					b+=a[pos];
					vis[pos]=1;
				}
				else {
					d*=-1;
					if(last[1]!=last[2]&&last[1]!=d&&last[2]!=0)break;
				}
			}else{
				break;
			}
		}cout<<b<<' ';
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>T;
	while(T--){
		work();
		cout<<'\n';
	}
	return 0;
}