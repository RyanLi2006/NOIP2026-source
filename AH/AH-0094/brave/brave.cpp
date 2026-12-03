#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,lft,rt,vis[500010];
struct monster{
	long long f,pos;
}value[500010];
bool cmp(const monster &x,const monster &y){
	return x.pos<y.pos;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>value[i].f;
		}
		for(int i=1;i<=n;i++){
			cin>>value[i].pos;
		}
		sort(value+1,value+n+1,cmp);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			rt=1,lft=0;
			for(int i=1;i<=n;i++){
				if(y>=value[i].pos){
					lft=i-1,rt=i;
					break;
				}
			}
			while(rt<=n&&rt>=1){
				r-=abs(y-value[rt].pos);
				y=value[rt].pos;
				if(r<0){
					break;
				}
				if(b>=value[rt].f){
					b+=value[rt].f;
					rt++;
				}
				else{
					if(vis[rt]==b){
						break;
					}
					vis[rt]=b;
					swap(lft,rt);
				}
			}
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
