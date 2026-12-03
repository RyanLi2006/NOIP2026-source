//brave
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
ll a[500050];
ll b[500050];
ll e[500050];
ll d[500050];
void slva(int q){
	ll x,y,z;	//体力，坐标，时长 
	cin>>x>>y>>z;
//	cerr<<x<<" "<<y<<" "<<z<<endl;
	if(y>b[n]){
		cout<<x;
		if(q)cout<<' ';
		return;
	} 
	ll st=lower_bound(b+1,b+1+n,y)-b;
//	cerr<<" "<<st<<endl;
	ll l=st,r=st-1;
	while(1){
		if(a[r]>x&&a[l]>x){
			cout<<x;
			if(q)cout<<' ';
			return;
		}
		
		bool bl=0;
		for(int i=l;i<=n;i++){
			z-=(b[i]-y);
			y=b[i];
			if(z<0){
				cout<<x;if(q)cout<<' ';
				return;
			}
			if(x>=a[i])x+=a[i];
			else{
				l=i;
				bl=1;
				break;
			}			
		}
		if(!bl){
			cout<<x;if(q)cout<<' ';
			return;
		}
		bl=0;
		for(int i=r;i>0;i--){
			z-=(y-b[i]);
			y=b[i];
			if(z<0){
				cout<<x;if(q)cout<<' ';
				return;
			}
			if(x>=a[i])x+=a[i];
			else{
				r=i;
				bl=1;
				break;
			}
		}
		if(!bl){
			cout<<x;if(q)cout<<' ';
			return;
		}
//		cerr<<l<<" "<<r<<"\n";
	} 
}
void init(){
	d[0]=e[0]=0;
	d[1]=a[1];
	for(int i=2;i<=n;i++)
		d[i]=d[i-1]+a[i];
	e[1]=0;
	for(int i=2;i<=n;i++){
		e[i]=a[i]-d[i-1];
		e[i]=max(e[i-1],e[i]);
	}
		
}
void slvc(int q){
	ll x,y,z;
	cin>>x>>y>>z;
	if(x<a[1]){
		cout<<x;
		if(q)cout<<' ';
		return;
	}
	ll u=upper_bound(e+1,e+1+n,x)-e;
	ll v=upper_bound(b+1,b+1+n,z+y)-b;
	ll w=min(u,v);
	cout<<x+d[w-1];
	if(q)cout<<' ';
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>b[i];
//		cerr<<t<<q<<endl;
		if(c==1||c==2||(4<=c&&c<=9))
			while(q--)slva(q);//32
		if(15<=c&&c<=17){
			init();
			while(q--)slvc(q);//12
		}
			
		cout<<'\n';
	}
	return 0;
} 

/*
void initb(){
	//d=f,e=g;
	f[0]=g[0]=0;
	f[1]=a[n];
	for(int i=n-1;i>=1;i--){
		f[n-i+1]=f[n-i]+a[i];
	}
	g[1]=0;
	for(int i=n-1;i>=1;i--){
		g[n-i+1]=a[i]-g[n-i];
		g[n-i+1]=max(g[n-i],g[n-i+1]);
	}
	
}
void slv(int q){
	ll x,y,z;
	cin>>x>>y>>z;
	if(y>b[n]){
		cout<<x;
		if(q)cout<<' ';
		return;
	}
	ll st=lower_bound(b+1,b+1+n,y)-b;
	ll l=st,r=st-1;
	while(1){
		if(a[r]>x&&x<a[l]){
			cout<<x;
			if(q)cout<<' ';
			return;
		}
		if(x>=a[l]){
			ll u=upper_bound(e+l+1,e+1+n,x)-e;
			ll v=upper_bound(b+l,b+1+n,z+y)-b;
			ll w=min(u,v)-1;
			x+=d[w];
			if(w==n){
				cout<<x;
				if(q)cout<<' ';
				return;
			}
			z-=(b[w+1]-y);
			y=b[w+1];
			l=w+1;	
		}
		if(x>=a[r]){
			ll u=upper_bound(g+n-r+2,g+1+n,x)-g;
			ll v=lower_bound(b+1,b+r+1,y-z)-b;
			ll w=max(u+1,v);
			x+=d[r]-d[w-1];
			if(w==1){
				cout<<x;
				if(q)cout<<" ";
				return;
			}
			z-=(y-b[w-1]);
			y=b[w-1];
			r=w-1;	
		}
	}
}
*/
