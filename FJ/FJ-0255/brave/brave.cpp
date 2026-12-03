#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
const ll M=500005;
ll c,t,n,q,b,y,r;
ll sum;
ll dl,dr,di;
ll a[M],x[M],s[M];
bool tk;
void chushihua(){
	if(y<x[1]){
		if(b<a[1]){
			cout<<b<<'!';
			tk=true;
			return;
		}else{
			b+=a[0];
			c=1;
			dl=1;dr=1;
			di=1;
			r-=(x[1]-y);
		}
	}else{
		if(y>x[n]){
			cout<<b<<'!';
			tk=true;
			return;
		}
		ll u=0,v=n+1;
		for(;u<v;){
			ll poi=(u+v)/2;
			if(poi==u)break;
			if(x[poi]>=y){
			v=poi;
			}else{u=poi;}
		}
		if(a[v]<=b){
			b+=a[v];
			c=v;
			dl=v;dr=v;
			di=1;
			r-=(x[v]-y);
		}else{
			if(a[u]<=b){
				b+=a[u];
				c=u;
				dl=u;dr=u;
				di=-1;
			r-=(y-x[u]);
			}else{cout<<b<<'!';tk=true;return;}
		}
	}
}
//printf("[%ld][%ld]\n",a[i],s[i]);
int main(){
	freopen("brave1.in","r",stdin); 
	cin>>c>>t;
	for(int popo=0;popo<t;popo++){
		cin>>n>>q;sum=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
			s[i]=sum;
		}
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		for(ll i=0;i<q;i++){
			cin>>b>>y>>r;
//			printf("[%ld][%ld][%ld]\n",t,n,q);
			tk=false;
			chushihua();
			if(tk){continue;}
			if(r<0){cout<<b-a[dr]<<'*';continue;}
			
			for(;r>0;){
				if(di==1){
					ll u=c,v=n+1;
					for(;u<v;){
						ll poi=(u+v)/2;
						if(poi==u)break;
						if(s[poi]-s[c]>b){
							v=poi;
						}else{u=poi;}
					}
					if(u==c){
						if(a[dl-1]<=b&&x[c]-x[dl-1]<=r){
							b+=a[dl-1];
							c=dl-1;
							dl=dl-1;
							di=-1;
							r-=x[c]-x[dl-1];
							continue;
						}else{cout<<b<<'@';tk=true;break;}
					}
					if(x[u]-x[c]>r){
						ll u=c,v=n;
						for(;u<v;){
							ll poi=(u+v)/2;
							if(poi==u)break;
							if(x[poi]-x[c]>r){
								v=poi;
							}else{u=poi;}
						}
						b+=s[u]-s[c];
						c=u;
						dr=u;
						r-=x[u]-x[c];
					}else{
						b+=s[u]-s[c];
						dr=u;
						c=u;
						r-=x[u]-x[c];
					}
				}else{
					
				if(di==-1){
					ll u=1,v=c;
					for(;u<v;){
						ll poi=(u+v)/2;
						if(poi==u)break;
						if(s[c-1]-s[poi-1]>b){
							u=poi;
						}else{v=poi;}
					}
					if(v==c){
						if(a[dr+1]<=b&&x[dr+1]-x[c]<=r){
							b+=a[dr+1];
							c=dr+1;
							dr=dr+1;
							di=1;
							r-=x[dr+1]-x[c];
							continue;
						}else{cout<<b<<'#';tk=true;break;}
					}
					if(x[c]-x[v]>r){
						ll u=1,v=n;
						for(;u<v;){
							ll poi=(u+v)/2;
							if(poi==u)break;
							if(x[c-1]-x[poi-1]>r){
								u=poi;
							}else{v=poi;}
						}
						b+=s[c]-s[v];
						c=v;
						dl=v;
						r-=x[c]-x[v];
					}else{
						b+=s[c]-s[v];
						dl=v;
						c=v;
						r-=x[c]-x[v];
					}
				}}
			}
			if(!tk)cout<<b<<'&';
		}
		cout<<endl;
	}
}
//				for(;u<v;){
//					ll poi=(u+v)/2;
//					if(poi==u)break;
//					if(x[poi]>=y){
//					v=poi;
//					}else{u=poi;}
//				}
