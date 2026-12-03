#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[500005],x[500005],y,l,r;
long long b,h; 
bool w; 
void solve(){
	for(int i=1;i<=q;i++){
		cin>>b>>y>>h;
		r=upper_bound(x+1,x+1+n,y)-x;
		if(r>=1 && r<=n && x[r]>=y)	l=r-1;
		else{
			cout<<b<<" ";
			continue;
		}
		w=1;
		while(1){
			if(w){
				if(r>n || h<(long long)(x[r]-y))	break;
				h-=(long long)(x[r]-y),y=x[r]; 
				if(b>=(long long)(a[r]))	b+=1LL*a[r],r++;
				else{
					w=0;
					if(l<1 || h<(long long)(y-x[l]))	break;
					h-=(long long)(y-x[l]),y=x[l];
					if(b>=(long long)(a[l]))	b+=1LL*a[l],l--;
					else	break;	
				}
			}
			else{
				if(l<1 || h<(long long)(y-x[l]))	break;
				h-=(long long)(y-x[l]),y=x[l];
				if(b>=(long long)(a[l]))	b+=1LL*a[l],l--;
				else{
					w=1;
					if(r>n || h<(long long)(x[r]-y))	break;
					h-=(long long)(x[r]-y),y=x[r];
					if(b>=(long long)(a[r]))	b+=1LL*a[r],r++;
					else	break;
				}
			}
		}
		cout<<b<<" ";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		solve();
		cout<<"\n";
	}
	return 0;
}
