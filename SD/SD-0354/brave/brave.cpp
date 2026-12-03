#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int n,q,nxt[N],lst[N];
long long a[N],x[N],y,b,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			nxt[i]=i+1;
			lst[i]=i-1;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int ll=n,rr=1;
			int p=lower_bound(x+1,x+n+1,y)-x;
			if(y>x[n]||x[p]-y>r){
				cout<<b<<" ";
				continue;
			}
			int dir=1;
			r-=(x[p]-y);
			while(r+1){
				//cout<<" "<<p<<" "<<r<<" "<<b<<" ";
				ll=min(ll,p),rr=max(rr,p);
				if(a[p]>b){
					dir*=-1;
					if(dir==1){
						if(a[nxt[p]]>b)break;
					}else{
						if(a[lst[p]]>b)break;
					}
				}else{
					b+=a[p];
					nxt[lst[p]]=nxt[p];
					lst[nxt[p]]=lst[p];
				}
				int dest;
				if(dir==-1){
					dest=lst[p];
					if(dest==0||x[p]-x[dest]>r){
						break;
					}
					r-=(x[p]-x[dest]),p=dest;
				}else{
					dest=nxt[p];
					if(dest==n+1||x[dest]-x[p]>r){
						break;
					}
					r-=(x[dest]-x[p]),p=dest;
				}
			}
			ll--;
			ll=max(ll,1);
			rr++;
			rr=min(rr,n);
			for(int i=ll;i<=rr;i++){
				lst[i]=i-1,nxt[i]=i+1;
			}
			cout<<b;
			if(i<q)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
