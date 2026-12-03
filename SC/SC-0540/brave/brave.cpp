#include<bits/stdc++.h>
using namespace std;
const int N=500005;
long long a[N],x[N],r[N],l[N],pre[N];
int q[N];
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i]; 
	}for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int h=0;
	l[1]=0;
	r[n+1]=n+1; 
	for(int i=1;i<=n;i++){
		while(h>0&&a[i]>a[q[h]]){
			r[q[h]]=i;
			h--;
		}l[i]=q[h];
		q[++h]=i;
	}while(h>0){
		r[q[h]]=n+1;
		h--;
	}
	for(int i=1;i<=n;i++){
		if(a[l[i]]<=2*a[i])l[i]=l[l[i]];
	}
	for(int i=n;i>=1;i--){
		if(a[r[i]]<=2*a[i])r[i]=r[r[i]];
	}x[0]=-1e18;
	x[n+1]=1e18;
	for(int dd=1;dd<=m;dd++){
		long long b,y,tim;
		cin>>b>>y>>tim;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		int p=upper_bound(x+1,x+1+n,y)-x,op=1;
		int L=p-1,R=p;
		if(tim<x[p]-y){
			cout<<b<<" ";
			continue;
		}tim-=x[p]-y;
		while(tim>=0){
			if(p>n||p<1)break;
			if(b>=a[p]){
				b+=a[p];
				if(op==1){
					if(x[r[p]]-x[p]>tim){
						int pos=upper_bound(x+1,x+1+n,x[p]+tim)-x-1;
						b+=pre[pos]-pre[p];
						break;
					}b+=pre[r[p]-1]-pre[p];
					tim-=x[r[p]]-x[p];
					p=r[p];
				}else{
					if(x[p]-x[l[p]]>tim){
						int pos=lower_bound(x+1,x+1+n,x[p]-tim)-x;
						b+=pre[p-1]-pre[pos-1];
						break;
					}b+=pre[p-1]-pre[l[p]];
					tim-=x[p]-x[l[p]];
					p=l[p];
				}
			}else {
				op=!op;
				if(op==1){
					L=p;
					tim-=x[R]-x[p];
					p=R;
					if(b<a[p])break;
				}else{
					R=p;
					tim-=x[p]-x[L];
					p=L;
					if(b<a[p])break;
				}
			}
		}cout<<b<<" ";
	}cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
}