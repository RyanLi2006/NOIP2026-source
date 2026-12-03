#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
int n,q;
ll a[500005],x[500005];
ll lmt[500005],pre[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];//保证x有序 :-D
		a[n+1]=0,x[n+1]=0;
		if(c<=14){
			while(q--){
				ll b,y,r;//b攻击力,y坐标,r时长 
				cin>>b>>y>>r;
				int id=lower_bound(x+1,x+n+1,y)-x;
				int i=id;
				int L=n+1,R=0;
				bool f=false;
				bool first=true;
				while(r>0){
					f=true;
					if(first)r-=x[max(id,R)]-y;
					else r-=x[max(id,R)-1]-x[min(id-1,L)];
					for(int i=max(id,R);i<=n;i++){
						if(!first)r-=x[i]-x[i-1];
						else first=0;
						if(r<0)break;
						if(b>=a[i])b+=a[i];
						else{
							if(i!=R)f=false;
							R=i;
							break;
						}
					}
					if(f)break;
					f=true;
					r-=x[R]-x[min(id-1,L)+1];
					for(int j=min(id-1,L);j>=1;j--){
						r-=x[j+1]-x[j];
						if(r<0)break;
						if(b>=a[j])b+=a[j];
						else{
							if(j!=L)f=false;
							L=j;
							break;
						}
					}
					if(f)break;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}else if(c<=17){
			ll tot=0;
			for(int i=1;i<=n;i++){
				tot+=a[i-1];
				lmt[i]=lmt[i-1];
				lmt[i]=max(lmt[i],a[i]-tot);
				pre[i]=pre[i-1]+a[i];
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int id=upper_bound(x+1,x+n+1,r+y)-x-1;
				int id2=upper_bound(lmt+1,lmt+id+1,b)-lmt-1;
				cout<<b+pre[id2]<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
