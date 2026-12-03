#include<bits/stdc++.h>
#define ll long long
const ll N=5e5+5,INF=0x3f3f3f3f3f3f3f3f;
using namespace std;
ll cc,t,n,q,b,y,res,d[N],e[N];
struct jd{
	ll w,x;
}a[N];
struct ys{
	ll b,id,sum;
}c[N];
bool cmp(jd x,jd y){
	return x.x<y.x;
}
bool cmpp(ys x,ys y){
	return x.b<y.b;
}
bool cmppp(ys x,ys y){
	return x.id<y.id;
}
ll er(ll x){
	ll l=0,r=n,mid,ans=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(a[mid].x<=x){
			l=mid+1;
		}else{
			ans=mid;
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cc>>t;
	if(cc>=15&&cc<=17){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i].w;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i].x;
			}
			sort(a+1,a+n+1,cmp);
			a[0].x=-INF,a[n+1].x=INF; 
			for(int i=1;i<=n;i++){
				d[i]=d[i-1]+a[i].w;
				e[i]=max(a[i].w-d[i-1],0ll);
			}
			for(int i=1;i<=q;i++){
				ll x,s;
				cin>>c[i].b>>s>>x;
				c[i].sum=d[er(s+x)-1];
				c[i].id=i;
			}
			sort(c+1,c+q+1,cmpp);
			int j=1;
			for(int i=1;i<=n;i++){
				while(e[i]>c[j].b){
					c[j].sum=min(c[j].sum,d[i-1]);
					j++;
				}
			}
			sort(c+1,c+q+1,cmppp);
			for(int i=1;i<=q;i++){
				cout<<c[i].sum+c[i].b<<" ";
			}
			cout<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].w;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		sort(a+1,a+n+1,cmp);
		a[0].x=-INF,a[n+1].x=INF; 
		while(q--){
			cin>>b>>y>>res;
			ll r=er(y),l=r-1,nox=y,sum=b,f=1,cnt=0;
			while(res>0){
				if(cnt>=2) break;
				if(f==1){
					if(r==n+1) break;
					res-=a[r].x-nox;
					if(res<0) break;
					if(sum>=a[r].w){
						sum+=a[r].w;
						nox=a[r].x;
						r++;
					}else{
						nox=a[r].x;
						f=-1;
						cnt++;
					}
				}else{
					if(l==0) break;
					res-=nox-a[l].x;
					if(res<0) break;
					if(sum>=a[l].w){
						sum+=a[l].w;
						nox=a[r].x;
						l--;
					}else{
						nox=a[l].x;
						f=1;
						cnt++;
					}
				}
			}
			cout<<sum<<" "; 
		}
		cout<<"\n";
	} 



	return 0;
}
//big#Surprise@26
/*
16 1
9 5
1 3 19 7 2 18 4 6 1
1 2 3 4 5 6 7 8 9
1 0 100
2 0 100
14 0 100
20 0 100
22 0 3

*/

